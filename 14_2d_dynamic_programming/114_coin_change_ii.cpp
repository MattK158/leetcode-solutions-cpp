// LeetCode 518. Coin Change II (Medium)
// NeetCode 150 #114 | Pattern: 2-D Dynamic Programming
//
// Problem: Number of COMBINATIONS of coins (unlimited) that sum to amount.
// Approach: Unbounded knapsack counting.
//   Loop coins on the OUTSIDE. Each combination is then built in a fixed coin order, so {1,2} and {2,1}
//   count once. Swapping the loops would count permutations instead.
// Time O(amount * coins), Space O(amount)
// Edge cases: amount 0 -> 1 (the empty combination).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int change(int amount, vector<int>& coins) {
        vector<unsigned long long> dp(amount + 1, 0);   // wide type: intermediate counts can get big
        dp[0] = 1;
        for (int c : coins)                      // coins outside = combinations
            for (int a = c; a <= amount; ++a)    // forward: coin c may be reused
                dp[a] += dp[a - c];
        return (int)dp[amount];
    }
};
