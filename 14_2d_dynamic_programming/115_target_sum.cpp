// LeetCode 494. Target Sum (Medium)
// NeetCode 150 #115 | Pattern: 2-D Dynamic Programming
//
// Problem: Put + or - in front of each number. How many sign choices make the total equal target?
// Approach: Turn it into subset-sum counting.
//   Let P be the numbers with +, N the numbers with -. P - N = target and P + N = total, so P = (target + total) / 2.
//   Count subsets summing to P (a 0/1 knapsack count, inner loop backwards).
// Time O(n * P), Space O(P)
// Edge cases: |target| > total, or (target + total) odd -> 0. Zeros double the count, and dp handles that.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int total = accumulate(nums.begin(), nums.end(), 0);
        if (abs(target) > total || (target + total) % 2) return 0;
        int P = (target + total) / 2;
        vector<int> dp(P + 1, 0);
        dp[0] = 1;                               // the empty subset
        for (int x : nums)
            for (int s = P; s >= x; --s)         // backwards: each number once
                dp[s] += dp[s - x];
        return dp[P];
    }
};
