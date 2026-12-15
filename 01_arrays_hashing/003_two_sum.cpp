// LeetCode 1. Two Sum (Easy)
// NeetCode 150 #003 | Pattern: Arrays & Hashing
//
// Problem: Return the indices of the two numbers that add up to target (exactly one answer exists).
// Approach: One pass with a hash map value -> index.
//   1. For each nums[i], the partner we need is target - nums[i].
//   2. If the partner is already in the map, we're done.
//   3. Otherwise store nums[i] -> i and keep going.
// Time O(n), Space O(n)
// Edge cases: duplicates like [3,3] target 6 work because we check BEFORE inserting the current value.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> idx;                // value -> index where we saw it
        for (int i = 0; i < (int)nums.size(); ++i) {
            auto it = idx.find(target - nums[i]);   // look for the complement
            if (it != idx.end()) return {it->second, i};
            idx[nums[i]] = i;                       // remember this value for later elements
        }
        return {};                                  // problem guarantees we never get here
    }
};
