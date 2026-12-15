// LeetCode 230. Kth Smallest Element in a BST (Medium)
// NeetCode 150 #057 | Pattern: Trees
//
// Problem: The kth smallest value in a BST (1-indexed).
// Approach: An in-order traversal of a BST visits values in sorted order.
//   Do it iteratively with an explicit stack so we can stop at the kth node.
// Time O(h + k), Space O(h)
// Follow-up (frequent inserts): store subtree sizes in each node to answer in O(h).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
        stack<TreeNode*> st;
        TreeNode* cur = root;
        while (cur || !st.empty()) {
            while (cur) { st.push(cur); cur = cur->left; }   // go as far left as possible
            cur = st.top(); st.pop();            // next smallest value
            if (--k == 0) return cur->val;
            cur = cur->right;                    // then visit its right subtree
        }
        return -1;                               // k larger than the tree size
    }
};
