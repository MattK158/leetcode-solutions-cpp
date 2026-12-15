// LeetCode 778. Swim in Rising Water (Hard)
// NeetCode 150 #096 | Pattern: Advanced Graphs
//
// Problem: At time t you can swim through cells with elevation <= t. Earliest time to get from top-left to bottom-right?
// Approach: Dijkstra where a path's "cost" is the maximum elevation along it (not the sum).
//   Min-heap by the max elevation so far. The first time we pop the target, that max is the answer.
// Time O(n^2 log n), Space O(n^2)
// Alternatives: binary search on t + BFS, or union-find adding cells in elevation order.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<bool>> seen(n, vector<bool>(n, false));
        priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>, greater<>> pq;   // (time, r, c)
        pq.push({grid[0][0], 0, 0});             // you must wait for the start cell too
        seen[0][0] = true;
        int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
        while (!pq.empty()) {
            auto [t, r, c] = pq.top(); pq.pop();
            if (r == n - 1 && c == n - 1) return t;
            for (int d = 0; d < 4; ++d) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr < 0 || nc < 0 || nr >= n || nc >= n || seen[nr][nc]) continue;
                seen[nr][nc] = true;
                pq.push({max(t, grid[nr][nc]), nr, nc});   // the path's bottleneck so far
            }
        }
        return -1;
    }
};
