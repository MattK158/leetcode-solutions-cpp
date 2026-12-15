// LeetCode 105. Construct Binary Tree from Preorder and Inorder Traversal (Medium)
// NeetCode 150 #058 | Pattern: Trees
//
// Problem: Rebuild a tree (unique values) from its preorder and inorder traversals.
// Approach: Recursive split.
//   1. The next unused preorder value is the root of the current subtree.
//   2. Its position in inorder splits the range into left subtree [lo, mid-1] and right subtree [mid+1, hi].
//   3. Build the left before the right, because preorder lists the whole left subtree first.
//   A map value -> inorder index makes step 2 O(1).
// Time O(n), Space O(n)

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    unordered_map<int, int> inIdx;               // value -> index in inorder
    int pre = 0;                                 // next preorder position to use
    TreeNode* build(vector<int>& preorder, int lo, int hi) {
        if (lo > hi) return nullptr;             // empty range
        int val = preorder[pre++];
        TreeNode* root = new TreeNode(val);
        int mid = inIdx[val];
        root->left = build(preorder, lo, mid - 1);
        root->right = build(preorder, mid + 1, hi);
        return root;
    }
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        inIdx.clear(); pre = 0;
        for (int i = 0; i < (int)inorder.size(); ++i) inIdx[inorder[i]] = i;
        return build(preorder, 0, (int)inorder.size() - 1);
    }
};
