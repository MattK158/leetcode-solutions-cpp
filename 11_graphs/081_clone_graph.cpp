// LeetCode 133. Clone Graph (Medium)
// NeetCode 150 #081 | Pattern: Graphs
//
// Problem: Deep-copy a connected undirected graph.
// Approach: DFS with a map original -> clone.
//   Create and register the clone BEFORE visiting neighbors. When a cycle leads back to this node, the map
//   returns the existing clone instead of recursing forever.
// Time O(V + E), Space O(V)
// Edge cases: null input; a single node with no neighbors.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() : val(0) {}
    Node(int _val) : val(_val) {}
    Node(int _val, vector<Node*> _neighbors) : val(_val), neighbors(_neighbors) {}
};
class Solution {
    unordered_map<Node*, Node*> copies;          // original -> clone
public:
    Node* cloneGraph(Node* node) {
        if (!node) return nullptr;
        auto it = copies.find(node);
        if (it != copies.end()) return it->second;   // already cloned (handles cycles)
        Node* c = new Node(node->val);
        copies[node] = c;                        // register before recursing
        for (Node* nb : node->neighbors) c->neighbors.push_back(cloneGraph(nb));
        return c;
    }
};
