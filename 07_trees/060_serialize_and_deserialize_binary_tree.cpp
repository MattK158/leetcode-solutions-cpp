// LeetCode 297. Serialize and Deserialize Binary Tree (Hard)
// NeetCode 150 #060 | Pattern: Trees
//
// Problem: Turn a tree into a string and back.
// Approach: Preorder with null markers.
//   1. serialize: write the value, then the left subtree, then the right subtree, using "#" for null and a comma separator.
//   2. deserialize: read tokens in the same order. "#" means null; otherwise make a node and recurse left, then right.
//   The null markers make preorder alone enough to rebuild the exact shape.
// Time O(n), Space O(n)
// Edge cases: empty tree -> "#,"; negative values.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Codec {
    void ser(TreeNode* n, string& out) {
        if (!n) { out += "#,"; return; }
        out += to_string(n->val) + ",";
        ser(n->left, out);
        ser(n->right, out);
    }
    TreeNode* des(istringstream& in) {
        string tok;
        if (!getline(in, tok, ',') || tok == "#") return nullptr;   // null marker (or end)
        TreeNode* n = new TreeNode(stoi(tok));
        n->left = des(in);                       // same order as serialize
        n->right = des(in);
        return n;
    }
public:
    string serialize(TreeNode* root) {
        string out;
        ser(root, out);
        return out;
    }
    TreeNode* deserialize(string data) {
        istringstream in(data);                  // a stream gives us one token at a time
        return des(in);
    }
};
