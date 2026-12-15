// LeetCode 323. Number of Connected Components in an Undirected Graph (Medium)
// NeetCode 150 #090 | Pattern: Graphs
//
// Problem: Count connected components given n nodes and an edge list.
// Approach: Union-find.
//   Start with n separate components. Each edge that joins two different components reduces the count by 1.
// Time O(E * alpha(n)), Space O(n)
// Edge cases: no edges -> n; duplicate edges (the second one is a no-op).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    vector<int> parent;
    int find(int x) { return parent[x] == x ? x : parent[x] = find(parent[x]); }
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);
        int comps = n;
        for (auto& e : edges) {
            int a = find(e[0]), b = find(e[1]);
            if (a != b) { parent[a] = b; --comps; }   // merged two components
        }
        return comps;
    }
};
