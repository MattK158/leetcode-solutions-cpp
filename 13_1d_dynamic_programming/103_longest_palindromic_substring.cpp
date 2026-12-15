// LeetCode 5. Longest Palindromic Substring (Medium)
// NeetCode 150 #103 | Pattern: 1-D Dynamic Programming
//
// Problem: Return the longest palindromic substring.
// Approach: Expand around every center.
//   A palindrome mirrors around its center, which is a character (odd length) or the gap between two (even length).
//   That's 2n - 1 centers; expand each while the ends match.
// Time O(n^2), Space O(1)
// Edge cases: a single char; all identical chars.
// Manacher's algorithm does it in O(n); just name it.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size(), bestL = 0, bestLen = 0;
        auto expand = [&](int l, int r) {
            while (l >= 0 && r < n && s[l] == s[r]) { --l; ++r; }
            // the loop overshoots by one on each side: the palindrome is s[l+1 .. r-1]
            if (r - l - 1 > bestLen) { bestLen = r - l - 1; bestL = l + 1; }
        };
        for (int i = 0; i < n; ++i) {
            expand(i, i);                        // odd length, centered on i
            expand(i, i + 1);                    // even length, centered between i and i+1
        }
        return s.substr(bestL, bestLen);
    }
};
