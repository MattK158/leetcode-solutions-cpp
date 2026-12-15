// LeetCode 238. Product of Array Except Self (Medium)
// NeetCode 150 #007 | Pattern: Arrays & Hashing
//
// Problem: answer[i] = product of every element except nums[i], with no division, in O(n).
// Approach: Prefix product times suffix product.
//   1. Pass 1 (left to right): res[i] = product of everything LEFT of i.
//   2. Pass 2 (right to left): keep a running product of everything RIGHT of i and multiply it in.
// Time O(n), Space O(1) extra (the output array doesn't count)
// Edge cases: zeros. One zero means only that index is non-zero; two zeros make every answer 0. Both work naturally.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> res(n, 1);
        for (int i = 1; i < n; ++i) res[i] = res[i - 1] * nums[i - 1];  // prefix products
        int suffix = 1;                                                  // product of nums[i+1..n-1]
        for (int i = n - 1; i >= 0; --i) {
            res[i] *= suffix;                       // left part * right part
            suffix *= nums[i];                      // extend the suffix to include i
        }
        return res;
    }
};
