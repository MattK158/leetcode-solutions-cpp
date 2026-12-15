// LeetCode 684. Redundant Connection (Medium)
// NeetCode 150 #089 | Pattern: Graphs
//
// Problem: A tree plus one extra edge; return the edge whose removal leaves a tree (the last one in input order if several).
// Approach: Union-find.
//   Add edges in order. The first edge whose two endpoints are already connected closes the cycle, so it's the answer.
//   Path compression + union by rank keep operations near O(1).
// Time O(n * alpha(n)), Space O(n)
// Edge cases: nodes are 1-indexed (size the arrays n + 1).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    vector<int> parent, rnk;
    int find(int x) { return parent[x] == x ? x : parent[x] = find(parent[x]); }   // path compression
    bool unite(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) return false;                // already connected: this edge makes a cycle
        if (rnk[a] < rnk[b]) swap(a, b);         // attach the shorter tree under the taller
        parent[b] = a;
        if (rnk[a] == rnk[b]) rnk[a]++;
        return true;
    }
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        parent.resize(n + 1); rnk.assign(n + 1, 0);
        iota(parent.begin(), parent.end(), 0);   // each node is its own root
        for (auto& e : edges) if (!unite(e[0], e[1])) return e;
        return {};
    }
};
