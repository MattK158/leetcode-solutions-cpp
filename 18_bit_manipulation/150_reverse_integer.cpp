// LeetCode 7. Reverse Integer (Medium)
// NeetCode 150 #150 | Pattern: Bit Manipulation
//
// Problem: Reverse the decimal digits of a 32-bit int; return 0 if the result overflows. No 64-bit types allowed.
// Approach: Pop digits with % 10 and push them onto r, checking for overflow BEFORE r * 10 + d.
//   INT_MAX = 2147483647 (last digit 7), INT_MIN = -2147483648 (last digit -8).
//   In C++, % keeps the sign of x, so negatives work naturally.
// Time O(log x), Space O(1)
// Edge cases: trailing zeros (120 -> 21); 1534236469 overflows -> 0.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int reverse(int x) {
        int r = 0;
        while (x != 0) {
            int d = x % 10;                      // the last digit (negative if x < 0)
            x /= 10;
            if (r > INT_MAX / 10 || (r == INT_MAX / 10 && d > 7)) return 0;    // would overflow up
            if (r < INT_MIN / 10 || (r == INT_MIN / 10 && d < -8)) return 0;   // would overflow down
            r = r * 10 + d;
        }
        return r;
    }
};
