// LeetCode 90. Subsets II (Medium)
// NeetCode 150 #074 | Pattern: Backtracking
//
// Problem: All subsets when the input may contain duplicates (no duplicate subsets in the output).
// Approach: Sort, then skip equal values at the same recursion depth.
//   At one depth, picking the first 2 or the second 2 leads to identical subsets, so only the first copy
//   (j == start) is allowed to start a branch.
// Time O(n * 2^n), Space O(n)
// Edge cases: all elements equal ([2,2,2] -> 4 subsets).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    void bt(vector<int>& nums, int start, vector<int>& cur, vector<vector<int>>& res) {
        res.push_back(cur);
        for (int j = start; j < (int)nums.size(); ++j) {
            if (j > start && nums[j] == nums[j - 1]) continue;   // same value at the same depth
            cur.push_back(nums[j]);
            bt(nums, j + 1, cur, res);
            cur.pop_back();
        }
    }
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());          // duplicates must be adjacent
        vector<vector<int>> res;
        vector<int> cur;
        bt(nums, 0, cur, res);
        return res;
    }
};
