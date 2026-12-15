// LeetCode 40. Combination Sum II (Medium)
// NeetCode 150 #075 | Pattern: Backtracking
//
// Problem: Like Combination Sum, but each candidate is used at most once and the input has duplicates.
// Approach: Sort, recurse with j + 1 (no reuse), and skip equal neighbors at the same depth.
// Time O(2^n), Space O(n)
// Edge cases: many duplicates, e.g. [1,1,1,...]; prune when c[j] > remain.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    void bt(vector<int>& c, int start, int remain, vector<int>& cur, vector<vector<int>>& res) {
        if (remain == 0) { res.push_back(cur); return; }
        for (int j = start; j < (int)c.size() && c[j] <= remain; ++j) {
            if (j > start && c[j] == c[j - 1]) continue;   // avoid duplicate combinations
            cur.push_back(c[j]);
            bt(c, j + 1, remain - c[j], cur, res);         // j + 1: each element once
            cur.pop_back();
        }
    }
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> res;
        vector<int> cur;
        bt(candidates, 0, target, cur, res);
        return res;
    }
};
