// LeetCode 322. Coin Change (Medium)
// NeetCode 150 #106 | Pattern: 1-D Dynamic Programming
//
// Problem: Fewest coins (unlimited supply of each) that sum to amount, or -1.
// Approach: Bottom-up DP. dp[a] = min over coins c <= a of dp[a - c] + 1.
//   amount + 1 is "infinity": no answer can use more than `amount` coins.
// Time O(amount * coins), Space O(amount)
// Edge cases: amount 0 -> 0; impossible -> -1.
// Greedy (largest coin first) fails, e.g. coins {1,3,4}, amount 6 -> greedy 4+1+1 = 3 coins, best 3+3 = 2.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount + 1, amount + 1);  // all "infinity"
        dp[0] = 0;                               // 0 coins make 0
        for (int a = 1; a <= amount; ++a)
            for (int c : coins)
                if (c <= a) dp[a] = min(dp[a], dp[a - c] + 1);   // use coin c last
        return dp[amount] > amount ? -1 : dp[amount];
    }
};
