// LeetCode 100. Same Tree (Easy)
// NeetCode 150 #050 | Pattern: Trees
//
// Problem: Are two trees identical in shape and values?
// Approach: Recursive comparison.
//   Both null -> same. One null or different values -> different. Otherwise compare left with left and right with right.
// Time O(n), Space O(h)

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if (!p && !q) return true;
        if (!p || !q || p->val != q->val) return false;
        return isSameTree(p->left, q->left) && isSameTree(p->right, q->right);
    }
};
