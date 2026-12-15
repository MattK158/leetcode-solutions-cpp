// LeetCode 104. Maximum Depth of Binary Tree (Easy)
// NeetCode 150 #047 | Pattern: Trees
//
// Problem: Number of nodes on the longest root-to-leaf path.
// Approach: depth(node) = 1 + max(depth(left), depth(right)); an empty tree has depth 0.
// Time O(n), Space O(h)
// Alternative: BFS and count the levels.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int maxDepth(TreeNode* root) {
        if (!root) return 0;
        return 1 + max(maxDepth(root->left), maxDepth(root->right));
    }
};
