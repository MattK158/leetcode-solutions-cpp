// LeetCode 91. Decode Ways (Medium)
// NeetCode 150 #105 | Pattern: 1-D Dynamic Programming
//
// Problem: '1'->A ... '26'->Z. How many ways can the digit string be decoded?
// Approach: dp[i] = number of decodings of the first i characters.
//   1. If the last single digit s[i-1] isn't '0', it decodes alone: add dp[i-1].
//   2. If the last two digits form 10..26, they decode together: add dp[i-2].
//   Only two previous values are needed.
// Time O(n), Space O(1)
// Edge cases: a leading '0' -> 0; "06" -> 0; "10" -> 1; "100" -> 0.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int numDecodings(string s) {
        if (s.empty() || s[0] == '0') return 0;
        int prev2 = 1, prev1 = 1;                // dp[0] = 1 (empty), dp[1] = 1 (first digit is non-zero)
        for (int i = 2; i <= (int)s.size(); ++i) {
            int cur = 0;
            if (s[i - 1] != '0') cur += prev1;   // single digit 1-9
            int two = (s[i - 2] - '0') * 10 + (s[i - 1] - '0');
            if (two >= 10 && two <= 26) cur += prev2;   // two digits 10-26
            prev2 = prev1;
            prev1 = cur;
        }
        return prev1;
    }
};
