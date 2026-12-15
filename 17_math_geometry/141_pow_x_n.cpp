// LeetCode 50. Pow(x, n) (Medium)
// NeetCode 150 #141 | Pattern: Math & Geometry
//
// Problem: Compute x^n.
// Approach: Fast exponentiation (exponentiation by squaring).
//   Look at e's bits from lowest to highest: x holds x^(2^k); multiply it into the result when bit k is set.
//   Negative n -> use 1/x and -n. Store n in a long long, because -INT_MIN overflows int.
// Time O(log n), Space O(1)
// Edge cases: n = 0 -> 1; n = INT_MIN; x = 0 with n > 0.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    double myPow(double x, int n) {
        long long e = n;                         // widen before negating
        if (e < 0) { x = 1 / x; e = -e; }
        double result = 1;
        while (e) {
            if (e & 1) result *= x;              // this bit contributes
            x *= x;                              // x^(2^k) -> x^(2^(k+1))
            e >>= 1;
        }
        return result;
    }
};
