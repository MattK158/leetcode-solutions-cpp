// LeetCode 199. Binary Tree Right Side View (Medium)
// NeetCode 150 #054 | Pattern: Trees
//
// Problem: Values visible when looking at the tree from the right (the rightmost node of each level).
// Approach: BFS by level and keep the last node of each level.
// Time O(n), Space O(n)
// Edge cases: a left-leaning tree, where the left nodes are visible because nothing is to their right.
// DFS alternative: visit right before left and record the first node seen at each new depth.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int> res;
        if (!root) return res;
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            int sz = q.size();
            for (int i = 0; i < sz; ++i) {
                TreeNode* n = q.front(); q.pop();
                if (i == sz - 1) res.push_back(n->val);   // rightmost in this level
                if (n->left) q.push(n->left);
                if (n->right) q.push(n->right);
            }
        }
        return res;
    }
};
