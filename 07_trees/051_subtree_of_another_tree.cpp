// LeetCode 572. Subtree of Another Tree (Easy)
// NeetCode 150 #051 | Pattern: Trees
//
// Problem: Does root contain a subtree identical to subRoot?
// Approach: At every node of root, run the Same Tree check against subRoot.
// Time O(n * m), Space O(h)
// Edge cases: identical values but different shapes; subRoot equal to the whole tree.
// Faster option to mention: serialize both trees with null markers and do substring search (KMP) in O(n + m).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    bool same(TreeNode* a, TreeNode* b) {
        if (!a && !b) return true;
        if (!a || !b || a->val != b->val) return false;
        return same(a->left, b->left) && same(a->right, b->right);
    }
public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if (!root) return false;                 // ran out of tree without a match
        if (same(root, subRoot)) return true;
        return isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot);
    }
};
