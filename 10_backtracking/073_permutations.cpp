// LeetCode 46. Permutations (Medium)
// NeetCode 150 #073 | Pattern: Backtracking
//
// Problem: All orderings of distinct integers.
// Approach: Swap-based backtracking.
//   Positions 0..i-1 are fixed. Try each remaining element at position i by swapping it in, recurse, swap back.
// Time O(n * n!), Space O(n) recursion
// Alternative: a used[] array plus a separate current vector.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    void bt(vector<int>& nums, int i, vector<vector<int>>& res) {
        if (i == (int)nums.size()) { res.push_back(nums); return; }   // all positions fixed
        for (int j = i; j < (int)nums.size(); ++j) {
            swap(nums[i], nums[j]);              // put nums[j] in position i
            bt(nums, i + 1, res);
            swap(nums[i], nums[j]);              // undo
        }
    }
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> res;
        bt(nums, 0, res);
        return res;
    }
};
