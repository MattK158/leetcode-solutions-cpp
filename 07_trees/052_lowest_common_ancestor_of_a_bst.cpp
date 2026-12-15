// LeetCode 235. Lowest Common Ancestor of a Binary Search Tree (Medium)
// NeetCode 150 #052 | Pattern: Trees
//
// Problem: Lowest node that has both p and q as descendants (a node counts as its own descendant), in a BST.
// Approach: Use BST ordering.
//   1. Both values less than root -> the LCA is in the left subtree.
//   2. Both greater -> it's in the right subtree.
//   3. Otherwise they split here, or one of them IS root, so root is the LCA.
// Time O(h), Space O(1) iterative
// Edge cases: p is an ancestor of q.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        while (root) {
            if (p->val < root->val && q->val < root->val) root = root->left;
            else if (p->val > root->val && q->val > root->val) root = root->right;
            else return root;                    // split point
        }
        return nullptr;
    }
};
