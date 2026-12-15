// LeetCode 286. Walls and Gates (Medium)
// NeetCode 150 #086 | Pattern: Graphs
//
// Problem: Fill each empty room (INF) with its distance to the nearest gate (0); walls are -1.
// Approach: Multi-source BFS from all gates.
//   BFS reaches each room first by a shortest path, so write the distance the first time and never revisit
//   (checking == INF doubles as the visited check).
// Time O(m*n), Space O(m*n)
// Edge cases: no gates (rooms stay INF); rooms walled off.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    void wallsAndGates(vector<vector<int>>& rooms) {
        const int INF = 2147483647;
        int m = rooms.size();
        if (m == 0) return;
        int n = rooms[0].size();
        queue<pair<int, int>> q;
        for (int r = 0; r < m; ++r)
            for (int c = 0; c < n; ++c)
                if (rooms[r][c] == 0) q.push({r, c});   // every gate is a source
        int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
        while (!q.empty()) {
            auto [r, c] = q.front(); q.pop();
            for (int d = 0; d < 4; ++d) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr < 0 || nc < 0 || nr >= m || nc >= n || rooms[nr][nc] != INF) continue;
                rooms[nr][nc] = rooms[r][c] + 1; // one step farther than the current cell
                q.push({nr, nc});
            }
        }
    }
};
