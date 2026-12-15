// LeetCode 1584. Min Cost to Connect All Points (Medium)
// NeetCode 150 #094 | Pattern: Advanced Graphs
//
// Problem: Minimum total Manhattan distance to connect all points (a minimum spanning tree).
// Approach: Prim's algorithm with an O(n^2) array (best for a complete/dense graph).
//   1. dist[v] = cheapest edge from the growing tree to v.
//   2. n times: pick the closest point not in the tree, add its cost, and relax every other point's dist.
// Time O(n^2), Space O(n)
// Edge cases: a single point -> 0.
// Kruskal (sort all n^2 edges + union-find) is O(n^2 log n), which is slower here.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size(), total = 0;
        vector<int> dist(n, INT_MAX);
        vector<bool> inTree(n, false);
        dist[0] = 0;                             // start the tree at point 0
        for (int it = 0; it < n; ++it) {
            int u = -1;
            for (int i = 0; i < n; ++i)          // cheapest point to add next
                if (!inTree[i] && (u == -1 || dist[i] < dist[u])) u = i;
            inTree[u] = true;
            total += dist[u];
            for (int v = 0; v < n; ++v) {        // u may offer cheaper connections
                if (inTree[v]) continue;
                int d = abs(points[u][0] - points[v][0]) + abs(points[u][1] - points[v][1]);
                dist[v] = min(dist[v], d);
            }
        }
        return total;
    }
};
