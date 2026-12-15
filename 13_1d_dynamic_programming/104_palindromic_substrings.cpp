// LeetCode 647. Palindromic Substrings (Medium)
// NeetCode 150 #104 | Pattern: 1-D Dynamic Programming
//
// Problem: Count the palindromic substrings (different positions count separately).
// Approach: Same center expansion; every successful expansion step is one more palindrome.
//   Center c in [0, 2n-2]: l = c / 2, r = l + c % 2 covers both odd and even centers in one loop.
// Time O(n^2), Space O(1)
// Edge cases: "aaa" -> 6 (a, a, a, aa, aa, aaa).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int countSubstrings(string s) {
        int n = s.size(), count = 0;
        for (int c = 0; c < 2 * n - 1; ++c) {
            int l = c / 2, r = l + c % 2;        // even c -> odd-length center; odd c -> even-length
            while (l >= 0 && r < n && s[l] == s[r]) { ++count; --l; ++r; }
        }
        return count;
    }
};
