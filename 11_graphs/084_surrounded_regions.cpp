// LeetCode 130. Surrounded Regions (Medium)
// NeetCode 150 #084 | Pattern: Graphs
//
// Problem: Flip every 'O' region that is completely surrounded by 'X' (doesn't touch the border).
// Approach: Mark the survivors first.
//   1. DFS from every border 'O' and mark its region 'S' (safe).
//   2. Sweep the board: any remaining 'O' is surrounded and becomes 'X'; 'S' goes back to 'O'.
// Time O(m*n), Space O(m*n)
// Edge cases: 1-2 row boards (everything touches the border).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    void mark(vector<vector<char>>& b, int r, int c) {
        if (r < 0 || c < 0 || r >= (int)b.size() || c >= (int)b[0].size() || b[r][c] != 'O') return;
        b[r][c] = 'S';                           // connected to the border
        mark(b, r + 1, c); mark(b, r - 1, c); mark(b, r, c + 1); mark(b, r, c - 1);
    }
public:
    void solve(vector<vector<char>>& board) {
        int m = board.size(), n = board[0].size();
        for (int r = 0; r < m; ++r) { mark(board, r, 0); mark(board, r, n - 1); }   // left and right edges
        for (int c = 0; c < n; ++c) { mark(board, 0, c); mark(board, m - 1, c); }   // top and bottom edges
        for (auto& row : board)
            for (char& ch : row)
                ch = (ch == 'S') ? 'O' : 'X';    // 'O' -> 'X' (captured); 'X' stays 'X'
    }
};
