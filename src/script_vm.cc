#pragma implementation "script_vm.hh"
#include <algorithm>
#include "config.h"
#include "script_vm.hh"
#include "tools/mary/include/script_opcodes.h"

extern template JumpTableEnt const * std::__lower_bound(
    JumpTableEnt const *, JumpTableEnt const *, int const &,
    ScriptJumpTableSearchCompare, ptrdiff_t *);

// An offset in the JUMP directory leads to this header and its case entries.
struct ScriptJumpTableBlock {
    u32 count;
    u32 default_target;
    JumpTableEnt entries[0];
};

AScriptEngine::AScriptEngine()
    : unk_00(0)
{
    stack.Clear();
}

AScriptEngine::~AScriptEngine() {}

bool AScriptEngine::Load(u8 const * script_data)
{
    // TODO: constants

    if (script_data == nullptr)
        return false;

    u8 const * const script = script_data;

    ScriptRiffHeader head;
    memcpy(&head, script, sizeof(ScriptRiffHeader));

    u32 offset = sizeof(ScriptRiffHeader);

    // 'RIFF' & 'SCR '
    if (head.riff_magic == 0x46464952 && head.scr_magic == 0x20524353)
    {
        u32 length = head.length;

        code = nullptr;

#ifdef BUGFIX
        while (offset < length)
#else
        // BUG: At the declared end of the script, the retail loader reads one more chunk header.
        while (offset <= length)
#endif
        {
            ScriptChunkHeader chunk;
            memcpy(&chunk, script + offset, sizeof(ScriptChunkHeader));

            offset = offset + sizeof(ScriptChunkHeader);

            if (chunk.magic == 0x45444F43) // 'CODE'
            {
                pc = 0;
                code_length = *reinterpret_cast<u32 const *>(script + offset);
                code = script + offset + sizeof(u32);
            }
            else if (chunk.magic == 0x20525453) // 'STR '
            {
                string_count = *reinterpret_cast<u32 const *>(script + offset);
                string_offset_table = reinterpret_cast<u32 const *>(script + sizeof(u32) + offset);
                string_pool = reinterpret_cast<char const *>(string_offset_table + string_count);
            }
            else if (chunk.magic == 0x504D554A) // 'JUMP'
            {
                jump_count = *reinterpret_cast<u32 const *>(script + offset);
                jump_table = script + offset + sizeof(u32);
            }

            offset = offset + chunk.length;
        }

        if (code != nullptr)
        {
            stack.Clear();
            unk_348 = 0;
            memset(vmmem, 0, sizeof(vmmem));
            unk_00 = 1;

            return true;
        }
    }

    return false;
}

int AScriptEngine::method_0803EFD8()
{
    if (unk_00 != 0)
    {
        switch (unk_00)
        {
            case 1:
                for (int r2 = 0; r2 == 0;)
                {
                    r2 = NextInstruction();

                    switch (r2)
                    {
                        case -3:
                            unk_00 = 0;
                            break;

                        case -2:
                            unk_00 = 0;
                            break;

                        case -1:
                            unk_00 = 0;
                            break;

                        case +1:
                            break;

                        case +2:
                            unk_00 = 0;
                            break;
                    }
                }

                break;
        }
    }

    return unk_00;
}

int AScriptEngine::method_0803F02C() const
{
    return unk_00;
}

int AScriptEngine::Opcode(int offset) const
{
    return code[offset] & 0x7F;
}

fu8 AScriptEngine::OpcodeFlag(int offset) const
{
    return code[offset] >> 7;
}

u32 AScriptEngine::Operand32(int offset) const
{
    u32 result;

    fu8 flag = OpcodeFlag(offset);

    result = code[offset + 1];
    result += code[offset + 2] << 8;
    result += code[offset + 3] << 16;
    result += code[offset + 4] << 24;

    if (flag != 0)
    {
        result += unk_348;
    }

    return result;
}

u32 AScriptEngine::Operand16(int offset) const
{
    u32 result;

    fu8 flag = OpcodeFlag(offset);

    result = code[offset + 1];
    result += code[offset + 2] << 8;

    if (flag != 0)
    {
        result += unk_348;
    }

    return result;
}

u32 AScriptEngine::Operand8(int offset) const
{
    u32 result;

    fu8 flag = OpcodeFlag(offset);

    result = code[offset + 1];

    if (flag != 0)
    {
        result += unk_348;
    }

    return result;
}

void AScriptEngine::method_0803F0DC() const {}

int AScriptEngine::NextInstruction()
{
    switch (Opcode(pc))
    {
        case SCRIPT_OP_NOP:
        {
            pc += 1;
            break;
        }

        case SCRIPT_OP_ASSIGN:
        {
            int op2 = stack.Top();
            stack.Pop();
            int op1 = stack.Top();
            vmmem[op1] = stack.Top() = op2;
            pc += 1;
            break;
        }

        case SCRIPT_OP_ASSIGN_ADD:
        {
            int op2 = stack.Top();
            stack.Pop();
            int op1 = stack.Top();
            int val = vmmem[op1] + op2;
            vmmem[op1] = stack.Top() = val;
            pc += 1;
            break;
        }

        case SCRIPT_OP_ASSIGN_SUB:
        {
            int op2 = stack.Top();
            stack.Pop();
            int op1 = stack.Top();
            int val = vmmem[op1] - op2;
            vmmem[op1] = stack.Top() = val;
            pc += 1;
            break;
        }

        case SCRIPT_OP_ASSIGN_MUL:
        {
            int op2 = stack.Top();
            stack.Pop();
            int op1 = stack.Top();
            int val = vmmem[op1] * op2;
            vmmem[op1] = stack.Top() = val;
            pc += 1;
            break;
        }

        case SCRIPT_OP_ASSIGN_DIV:
        {
            int op2 = stack.Top();
            stack.Pop();
            int op1 = stack.Top();

            if (op2 == 0)
                return -2;

            int val = vmmem[op1] / op2;
            vmmem[op1] = stack.Top() = val;
            pc += 1;
            break;
        }

        case SCRIPT_OP_ASSIGN_MOD:
        {
            int op2 = stack.Top();
            stack.Pop();
            int op1 = stack.Top();

            if (op2 == 0)
                return -2;

            int val = vmmem[op1] % op2;
            vmmem[op1] = stack.Top() = val;
            pc += 1;
            break;
        }

        case SCRIPT_OP_ADD:
        {
            int op2 = stack.Top();
            stack.Pop();
            int op1 = stack.Top();
            int val = op1 + op2;
            stack.Top() = val;
            pc += 1;
            break;
        }

        case SCRIPT_OP_SUB:
        {
            int op2 = stack.Top();
            stack.Pop();
            int op1 = stack.Top();
            int val = op1 - op2;
            stack.Top() = val;
            pc += 1;
            break;
        }

        case SCRIPT_OP_MUL:
        {
            int op2 = stack.Top();
            stack.Pop();
            int op1 = stack.Top();
            int val = op1 * op2;
            stack.Top() = val;
            pc += 1;
            break;
        }

        case SCRIPT_OP_DIV:
        {
            int op2 = stack.Top();
            stack.Pop();

            if (op2 == 0)
                return -2;

            int op1 = stack.Top();
            int val = op1 / op2;
            stack.Top() = val;
            pc += 1;
            break;
        }

        case SCRIPT_OP_MOD:
        {
            int op2 = stack.Top();
            stack.Pop();

            if (op2 == 0)
                return -2;

            int op1 = stack.Top();
            int val = op1 % op2;
            stack.Top() = val;
            pc += 1;
            break;
        }

        case SCRIPT_OP_LOGICAL_AND:
        {
            int op2 = stack.Top();
            stack.Pop();
            stack.Top() = stack.Top() && op2;
            pc += 1;
            break;
        }

        case SCRIPT_OP_LOGICAL_OR:
        {
            int op2 = stack.Top();
            stack.Pop();
            stack.Top() = stack.Top() || op2;
            pc += 1;
            break;
        }

        case SCRIPT_OP_INC:
        {
            stack.Top() = stack.Top() + 1;
            pc += 1;
            break;
        }

        case SCRIPT_OP_DEC:
        {
            stack.Top() = stack.Top() - 1;
            pc += 1;
            break;
        }

        case SCRIPT_OP_NEG:
        {
            stack.Top() = -stack.Top();
            pc += 1;
            break;
        }

        case SCRIPT_OP_LOGICAL_NOT:
        {
            stack.Top() = !stack.Top();
            pc += 1;
            break;
        }

        case SCRIPT_OP_PUSH_VAR:
        {
            int var = Operand32(pc);
            stack.Push(vmmem[var]);
            pc += 5;
            break;
        }

        case SCRIPT_OP_POP_VAR:
        {
            int var = Operand32(pc);
            vmmem[var] = stack.Top();
            stack.Pop();
            pc += 5;
            break;
        }

        case SCRIPT_OP_DUPE:
        {
            int val = stack.Top();
            stack.Push(val);
            pc += 1;
            break;
        }

        case SCRIPT_OP_DISCARD:
        {
            stack.Pop();
            pc += 1;
            break;
        }

        case SCRIPT_OP_PUSH_INT32:
        {
            int value = Operand32(pc);
            stack.Push(value);
            pc += 5;
            break;
        }

        case SCRIPT_OP_PUSH_INT16:
        {
            int value = Operand16(pc);
            stack.Push(value);
            pc += 3;
            break;
        }

        case SCRIPT_OP_PUSH_INT8:
        {
            int value = Operand8(pc);
            stack.Push(value);
            pc += 2;
            break;
        }

        case SCRIPT_OP_CMP:
        {
            int op2 = stack.Top();
            stack.Pop();
            int op1 = stack.Top();
            stack.Pop();

            if (op1 > op2)
                stack.Push(1);
            else if (op1 < op2)
                stack.Push(-1);
            else
                stack.Push(0);

            pc += 1;
            break;
        }

        case SCRIPT_OP_JMP:
        {
            pc = Operand32(pc);
            break;
        }

        case SCRIPT_OP_BLT:
        {
            int target = Operand32(pc);
            pc += 5;

            if (stack.Top() < 0)
                pc = target;

            stack.Pop();
            break;
        }

        case SCRIPT_OP_BLE:
        {
            int operand = Operand32(pc);
            pc += 5;

            if (stack.Top() <= 0)
                pc = operand;

            stack.Pop();
            break;
        }

        case SCRIPT_OP_BEQ:
        {
            int operand = Operand32(pc);
            pc += 5;

            if (stack.Top() == 0)
                pc = operand;

            stack.Pop();
            break;
        }

        case SCRIPT_OP_BNE:
        {
            int operand = Operand32(pc);
            pc += 5;

            if (stack.Top() != 0)
                pc = operand;

            stack.Pop();
            break;
        }

        case SCRIPT_OP_BGE:
        {
            int operand = Operand32(pc);
            pc += 5;

            if (stack.Top() >= 0)
                pc = operand;

            stack.Pop();
            break;
        }

        case SCRIPT_OP_BGT:
        {
            int operand = Operand32(pc);
            pc += 5;

            if (stack.Top() > 0)
                pc = operand;

            stack.Pop();
            break;
        }

        case SCRIPT_OP_JUMP_INDIRECT:
        {
            pc = stack.Top();
            stack.Pop();
            break;
        }

        case SCRIPT_OP_EXIT:
        {
            pc += 1;
            return 2;
        }

        case SCRIPT_OP_CALL:
        {
            int operand = Operand32(pc);
            pc += 5;
            return OnCall(operand);
        }

        case SCRIPT_OP_SWITCH:
        {
            ScriptJumpTableBlock const * table = reinterpret_cast<ScriptJumpTableBlock const *>(
                jump_table + reinterpret_cast<u32 const *>(jump_table)[Operand32(pc)]);
            JumpTableEnt const * beg = table->entries;
            JumpTableEnt const * end = table->entries + table->count;

            int value = stack.Top();
            stack.Pop();

            JumpTableEnt const * ent = std::lower_bound(beg, end, value, ScriptJumpTableSearchCompare());

            if (ent != end && ent->value == value)
            {
                pc = ent->target;
                return 0;
            }

            // note: this means there can't be a case at offset 0
            if (static_cast<i32>(table->default_target) > 0)
            {
                pc = table->default_target;
                return 0;
            }

            pc += 5;
            break;
        }

        default:
            return -1;
    }

    return 0;
}
