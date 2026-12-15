// LeetCode 226. Invert Binary Tree (Easy)
// NeetCode 150 #046 | Pattern: Trees
//
// Problem: Mirror a binary tree.
// Approach: At every node, swap the left and right children, then recurse into both.
// Time O(n), Space O(h) recursion (h = height; O(n) worst case for a skewed tree)
// Edge cases: empty tree.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if (!root) return nullptr;               // base case
        swap(root->left, root->right);           // mirror this level
        invertTree(root->left);
        invertTree(root->right);
        return root;
    }
};
