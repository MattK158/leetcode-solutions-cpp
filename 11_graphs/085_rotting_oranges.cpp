// LeetCode 994. Rotting Oranges (Medium)
// NeetCode 150 #085 | Pattern: Graphs
//
// Problem: Each minute, rotten oranges rot their 4 neighbors. Minutes until none are fresh, or -1.
// Approach: Multi-source BFS.
//   1. Put EVERY rotten orange in the queue at time 0 and count the fresh ones.
//   2. Each BFS level is one minute; rot neighbors and decrement fresh.
//   3. Stop when the queue empties or nothing fresh is left.
// Time O(m*n), Space O(m*n)
// Edge cases: no fresh oranges -> 0; a fresh orange that can't be reached -> -1.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size(), fresh = 0;
        queue<pair<int, int>> q;
        for (int r = 0; r < m; ++r)
            for (int c = 0; c < n; ++c) {
                if (grid[r][c] == 2) q.push({r, c});   // all sources start together
                else if (grid[r][c] == 1) ++fresh;
            }
        int minutes = 0;
        int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
        while (!q.empty() && fresh > 0) {
            int sz = q.size();                   // one minute's worth
            for (int i = 0; i < sz; ++i) {
                auto [r, c] = q.front(); q.pop();
                for (int d = 0; d < 4; ++d) {
                    int nr = r + dr[d], nc = c + dc[d];
                    if (nr < 0 || nc < 0 || nr >= m || nc >= n || grid[nr][nc] != 1) continue;
                    grid[nr][nc] = 2;            // rot it now so it isn't queued twice
                    --fresh;
                    q.push({nr, nc});
                }
            }
            ++minutes;
        }
        return fresh == 0 ? minutes : -1;
    }
};
