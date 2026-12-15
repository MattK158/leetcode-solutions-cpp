// LeetCode 543. Diameter of Binary Tree (Easy)
// NeetCode 150 #048 | Pattern: Trees
//
// Problem: Number of EDGES on the longest path between any two nodes (it may not pass through the root).
// Approach: Post-order DFS that returns heights.
//   1. The longest path that bends at a node = height(left) + height(right) edges.
//   2. Track the max of that over all nodes while returning 1 + max(l, r) upward.
// Time O(n), Space O(h)
// Edge cases: a single node -> 0.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    int best = 0;
    int height(TreeNode* n) {                    // height in nodes
        if (!n) return 0;
        int l = height(n->left), r = height(n->right);
        best = max(best, l + r);                 // path bending at n
        return 1 + max(l, r);
    }
public:
    int diameterOfBinaryTree(TreeNode* root) {
        best = 0;
        height(root);
        return best;
    }
};
