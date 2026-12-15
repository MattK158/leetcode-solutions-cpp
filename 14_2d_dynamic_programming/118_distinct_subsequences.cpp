// LeetCode 115. Distinct Subsequences (Hard)
// NeetCode 150 #118 | Pattern: 2-D Dynamic Programming
//
// Problem: How many distinct subsequences of s equal t?
// Approach: dp[j] = ways to form t[0..j) using the part of s processed so far.
//   For each char of s, go j from high to low: if s's char == t[j-1], it can extend every way of forming
//   t[0..j-1), so dp[j] += dp[j-1]. Going backwards keeps this char from being used twice in one subsequence.
// Time O(m*n), Space O(n)
// Edge cases: t empty -> 1; t longer than s -> 0. Intermediate values can overflow int, so use a wide unsigned type.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int numDistinct(string s, string t) {
        int n = t.size();
        vector<unsigned long long> dp(n + 1, 0);
        dp[0] = 1;                               // the empty t is formed exactly one way
        for (char c : s)
            for (int j = n; j >= 1; --j)
                if (c == t[j - 1]) dp[j] = (dp[j] + dp[j - 1]) % (1ULL << 32);   // final answer fits in int
        return (int)dp[n];
    }
};
