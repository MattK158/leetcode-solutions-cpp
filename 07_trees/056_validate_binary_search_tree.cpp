// LeetCode 98. Validate Binary Search Tree (Medium)
// NeetCode 150 #056 | Pattern: Trees
//
// Problem: Is the tree a valid BST (left subtree < node < right subtree, strictly, at every level)?
// Approach: Pass down the allowed open range (lo, hi).
//   1. Going left tightens the upper bound to the node's value.
//   2. Going right tightens the lower bound to the node's value.
//   Checking only parent vs child is the classic bug: a deep node can violate an ancestor's bound.
// Time O(n), Space O(h)
// Edge cases: values equal to INT_MIN/INT_MAX (hence long long bounds); duplicate values are invalid.
// Alternative: an in-order traversal must be strictly increasing.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    bool valid(TreeNode* n, long long lo, long long hi) {
        if (!n) return true;
        if (n->val <= lo || n->val >= hi) return false;   // outside its allowed range
        return valid(n->left, lo, n->val) && valid(n->right, n->val, hi);
    }
public:
    bool isValidBST(TreeNode* root) { return valid(root, LLONG_MIN, LLONG_MAX); }
};
