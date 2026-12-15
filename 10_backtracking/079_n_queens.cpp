// LeetCode 51. N-Queens (Hard)
// NeetCode 150 #079 | Pattern: Backtracking
//
// Problem: Place n queens on an n x n board so that none attack each other; return every board.
// Approach: Place one queen per row, with O(1) conflict checks.
//   1. col[c]: column taken.
//   2. diag[r - c + n]: "\" diagonal taken (r - c is constant along it; + n keeps the index non-negative).
//   3. anti[r + c]: "/" diagonal taken (r + c is constant along it).
// Time O(n!), Space O(n^2) for the board
// Edge cases: n = 1 -> one solution; n = 2 or 3 -> none.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    vector<vector<string>> res;
    vector<bool> col, diag, anti;
    void bt(int r, int n, vector<string>& board) {
        if (r == n) { res.push_back(board); return; }   // every row has a queen
        for (int c = 0; c < n; ++c) {
            if (col[c] || diag[r - c + n] || anti[r + c]) continue;   // attacked
            col[c] = diag[r - c + n] = anti[r + c] = true;
            board[r][c] = 'Q';
            bt(r + 1, n, board);
            board[r][c] = '.';                   // backtrack
            col[c] = diag[r - c + n] = anti[r + c] = false;
        }
    }
public:
    vector<vector<string>> solveNQueens(int n) {
        res.clear();
        col.assign(n, false); diag.assign(2 * n, false); anti.assign(2 * n, false);
        vector<string> board(n, string(n, '.'));
        bt(0, n, board);
        return res;
    }
};
