// LeetCode 78. Subsets (Medium)
// NeetCode 150 #071 | Pattern: Backtracking
//
// Problem: All subsets (the power set) of distinct integers.
// Approach: Backtracking where every node of the recursion tree is a subset.
//   1. Record the current subset on entry.
//   2. For each later index j, add nums[j], recurse from j + 1, then remove it.
//   Starting from j + 1 means we only build increasing index orders, so there are no duplicate subsets.
// Time O(n * 2^n), Space O(n) recursion (excluding output)
// Edge cases: the empty subset is included.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    void bt(vector<int>& nums, int i, vector<int>& cur, vector<vector<int>>& res) {
        res.push_back(cur);                      // every partial choice is a valid subset
        for (int j = i; j < (int)nums.size(); ++j) {
            cur.push_back(nums[j]);              // choose
            bt(nums, j + 1, cur, res);           // explore
            cur.pop_back();                      // un-choose
        }
    }
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> cur;
        bt(nums, 0, cur, res);
        return res;
    }
};
