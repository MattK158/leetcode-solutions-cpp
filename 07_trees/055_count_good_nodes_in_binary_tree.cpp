// LeetCode 1448. Count Good Nodes in Binary Tree (Medium)
// NeetCode 150 #055 | Pattern: Trees
//
// Problem: A node is "good" if no node on the path from the root to it has a greater value. Count them.
// Approach: DFS that carries the max value seen on the current path.
// Time O(n), Space O(h)
// Edge cases: the root is always good; equal values count as good (>=).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    int dfs(TreeNode* n, int maxSoFar) {
        if (!n) return 0;
        int good = n->val >= maxSoFar ? 1 : 0;   // nothing above it is bigger
        maxSoFar = max(maxSoFar, n->val);        // update for the children
        return good + dfs(n->left, maxSoFar) + dfs(n->right, maxSoFar);
    }
public:
    int goodNodes(TreeNode* root) { return dfs(root, INT_MIN); }
};
