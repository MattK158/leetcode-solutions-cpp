// LeetCode 102. Binary Tree Level Order Traversal (Medium)
// NeetCode 150 #053 | Pattern: Trees
//
// Problem: Node values level by level, left to right.
// Approach: BFS with a queue.
//   At the start of each level, the queue holds exactly that level's nodes. Snapshot the size, pop that many,
//   and push their children.
// Time O(n), Space O(n) (the widest level)
// Edge cases: empty tree -> [].

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> res;
        if (!root) return res;
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            int sz = q.size();                   // nodes in this level
            vector<int> level;
            for (int i = 0; i < sz; ++i) {
                TreeNode* n = q.front(); q.pop();
                level.push_back(n->val);
                if (n->left) q.push(n->left);    // next level
                if (n->right) q.push(n->right);
            }
            res.push_back(move(level));
        }
        return res;
    }
};
