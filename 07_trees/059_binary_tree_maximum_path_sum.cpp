// LeetCode 124. Binary Tree Maximum Path Sum (Hard)
// NeetCode 150 #059 | Pattern: Trees
//
// Problem: Max sum of any path (any node to any node, at least one node). Values can be negative.
// Approach: DFS returning the best "downward" path from each node.
//   1. gain(n) = n->val + max(0, gain(left), gain(right)): the best path starting at n and going down one side.
//   2. A path that BENDS at n uses both sides: n->val + max(0, gainL) + max(0, gainR). Track the max.
//   3. Clamp negative gains to 0 (just don't take that branch).
// Time O(n), Space O(h)
// Edge cases: all negative values -> the answer is the largest single node (start best at INT_MIN).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    int best;
    int gain(TreeNode* n) {
        if (!n) return 0;
        int l = max(0, gain(n->left));           // ignore branches that hurt
        int r = max(0, gain(n->right));
        best = max(best, n->val + l + r);        // path bending at n
        return n->val + max(l, r);               // the parent may use only one side
    }
public:
    int maxPathSum(TreeNode* root) {
        best = INT_MIN;
        gain(root);
        return best;
    }
};
