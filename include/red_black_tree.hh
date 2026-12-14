#ifndef RED_BLACK_TREE_HH
#define RED_BLACK_TREE_HH

#include "prelude.h"

// Map, shop and sprite-cache nodes share these links and keep their own values.
struct RedBlackTreeNode {
    bool black;
    RedBlackTreeNode * parent;
    RedBlackTreeNode * left;
    RedBlackTreeNode * right;
};

EXTERN_C
void RotateRedBlackTreeLeft(RedBlackTreeNode * node, RedBlackTreeNode *& root);
void RotateRedBlackTreeRight(RedBlackTreeNode * node, RedBlackTreeNode *& root);
void RebalanceRedBlackTreeAfterInsert(RedBlackTreeNode * node, RedBlackTreeNode *& root);
RedBlackTreeNode * PreviousRedBlackTreeNode(RedBlackTreeNode * node);
RedBlackTreeNode * NextRedBlackTreeNode(RedBlackTreeNode * node);
// The caller releases the detached node.
RedBlackTreeNode * EraseRedBlackTreeNode(RedBlackTreeNode * node, RedBlackTreeNode *& root,
    RedBlackTreeNode *& first, RedBlackTreeNode *& last);
EXTERN_C_END

#endif // RED_BLACK_TREE_HH
