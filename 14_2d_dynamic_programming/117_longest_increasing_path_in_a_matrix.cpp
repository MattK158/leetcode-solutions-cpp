// LeetCode 329. Longest Increasing Path in a Matrix (Hard)
// NeetCode 150 #117 | Pattern: 2-D Dynamic Programming
//
// Problem: Longest strictly increasing path moving up/down/left/right.
// Approach: DFS + memoization.
//   len(r, c) = 1 + the max len of any neighbor with a larger value.
//   Strictly increasing paths can't loop, so no visited set is needed and each cell is computed once.
// Time O(m*n), Space O(m*n)
// Alternative: topological sort (BFS peeling from local maxima), counting levels.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    vector<vector<int>> memo;                    // 0 = not computed yet
    int dfs(vector<vector<int>>& g, int r, int c) {
        if (memo[r][c]) return memo[r][c];
        int best = 1;                            // the cell itself
        int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
        for (int d = 0; d < 4; ++d) {
            int nr = r + dr[d], nc = c + dc[d];
            if (nr < 0 || nc < 0 || nr >= (int)g.size() || nc >= (int)g[0].size()) continue;
            if (g[nr][nc] > g[r][c]) best = max(best, 1 + dfs(g, nr, nc));
        }
        return memo[r][c] = best;
    }
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int m = matrix.size(), n = matrix[0].size(), best = 0;
        memo.assign(m, vector<int>(n, 0));
        for (int r = 0; r < m; ++r)
            for (int c = 0; c < n; ++c)
                best = max(best, dfs(matrix, r, c));
        return best;
    }
};
