// LeetCode 39. Combination Sum (Medium)
// NeetCode 150 #072 | Pattern: Backtracking
//
// Problem: All unique combinations of candidates (each usable unlimited times) that sum to target.
// Approach: Backtracking with a start index.
//   1. Recurse with the SAME index j (a number can be reused).
//   2. Never go back to earlier indices, so [2,3] and [3,2] aren't both produced.
//   3. Sort first so we can stop the loop as soon as a candidate exceeds what's left.
// Time roughly O(2^(target/min)), Space O(target/min) recursion depth
// Edge cases: no combination -> []; candidate equal to target.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    void bt(vector<int>& c, int start, int remain, vector<int>& cur, vector<vector<int>>& res) {
        if (remain == 0) { res.push_back(cur); return; }       // hit the target exactly
        for (int j = start; j < (int)c.size() && c[j] <= remain; ++j) {   // sorted -> prune
            cur.push_back(c[j]);
            bt(c, j, remain - c[j], cur, res);   // j, not j+1: reuse allowed
            cur.pop_back();
        }
    }
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> res;
        vector<int> cur;
        bt(candidates, 0, target, cur, res);
        return res;
    }
};
