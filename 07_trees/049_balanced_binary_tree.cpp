// LeetCode 110. Balanced Binary Tree (Easy)
// NeetCode 150 #049 | Pattern: Trees
//
// Problem: At every node, do the two subtree heights differ by at most 1?
// Approach: One DFS that returns the height, or -1 meaning "already unbalanced" (lets us stop early).
// Time O(n), Space O(h)
// Edge cases: empty tree -> balanced. The naive version that calls height() at every node is O(n^2).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    int check(TreeNode* n) {
        if (!n) return 0;
        int l = check(n->left);
        if (l < 0) return -1;                    // propagate failure upward
        int r = check(n->right);
        if (r < 0 || abs(l - r) > 1) return -1;
        return 1 + max(l, r);
    }
public:
    bool isBalanced(TreeNode* root) { return check(root) >= 0; }
};
