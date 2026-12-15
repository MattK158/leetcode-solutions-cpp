// LeetCode 261. Graph Valid Tree (Medium)
// NeetCode 150 #091 | Pattern: Graphs
//
// Problem: Do n nodes and the given undirected edges form a valid tree?
// Approach: A tree is connected AND acyclic, which is equivalent to exactly n - 1 edges AND no cycle.
//   1. Wrong edge count -> false immediately.
//   2. Union-find: any edge inside an existing component makes a cycle -> false.
//   With n - 1 edges and no cycle, the graph must also be connected.
// Time O(n * alpha(n)), Space O(n)
// Edge cases: n = 1 with no edges -> true.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    vector<int> parent;
    int find(int x) { return parent[x] == x ? x : parent[x] = find(parent[x]); }
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if ((int)edges.size() != n - 1) return false;
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);
        for (auto& e : edges) {
            int a = find(e[0]), b = find(e[1]);
            if (a == b) return false;            // cycle
            parent[a] = b;
        }
        return true;
    }
};
