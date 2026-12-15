// LeetCode 167. Two Sum II - Input Array Is Sorted (Medium)
// NeetCode 150 #011 | Pattern: Two Pointers
//
// Problem: Sorted array; return 1-based indices of the two numbers that sum to target, using O(1) extra space.
// Approach: Two pointers.
//   1. Start at both ends.
//   2. Sum too small -> move l right to make it bigger. Too big -> move r left to make it smaller.
//   Sorting guarantees each move can only help, so we never skip the answer.
// Time O(n), Space O(1)
// Edge cases: answer uses the first and last element; negative numbers.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l = 0, r = (int)numbers.size() - 1;
        while (l < r) {
            int sum = numbers[l] + numbers[r];
            if (sum == target) return {l + 1, r + 1};  // problem wants 1-based indices
            if (sum < target) ++l;                       // need a bigger sum
            else --r;                                    // need a smaller sum
        }
        return {};
    }
};
