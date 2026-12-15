// LeetCode 416. Partition Equal Subset Sum (Medium)
// NeetCode 150 #110 | Pattern: 1-D Dynamic Programming
//
// Problem: Can the array be split into two subsets with equal sums?
// Approach: 0/1 knapsack. We need a subset that sums to total / 2.
//   can[s] = some subset of the numbers seen so far sums to s.
//   Loop s DOWNWARD so each number is used at most once (going upward would let it be reused).
// Time O(n * sum), Space O(sum)
// Edge cases: an odd total -> false immediately.
// A bitset<10001> with `bits |= bits << x` is a fast one-liner to mention.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int total = accumulate(nums.begin(), nums.end(), 0);
        if (total % 2) return false;
        int target = total / 2;
        vector<bool> can(target + 1, false);
        can[0] = true;                           // the empty subset
        for (int x : nums)
            for (int s = target; s >= x; --s)    // backwards: x used once
                if (can[s - x]) can[s] = true;
        return can[target];
    }
};
