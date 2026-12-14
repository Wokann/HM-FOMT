#include "field_render_runtime_data.hh"

char const gCppRuntimeError_FieldRenderRuntime[] =
    "Error";
char const gText_FieldRenderFallbackNone[] =
#if defined(REGION_JP)
    "なし";
#else
    "N/A ";
#endif
