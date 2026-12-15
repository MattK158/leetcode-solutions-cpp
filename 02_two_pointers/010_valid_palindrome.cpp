// LeetCode 125. Valid Palindrome (Easy)
// NeetCode 150 #010 | Pattern: Two Pointers
//
// Problem: After lowercasing and dropping non-alphanumeric characters, is the string a palindrome?
// Approach: Two pointers from both ends.
//   1. Skip characters that aren't letters or digits on each side.
//   2. Compare lowercase versions; any mismatch -> false.
//   3. Move inward until the pointers meet.
// Time O(n), Space O(1)
// Edge cases: empty or all punctuation -> true. Cast to unsigned char before isalnum/tolower (UB otherwise).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    bool isPalindrome(string s) {
        int l = 0, r = (int)s.size() - 1;
        while (l < r) {
            while (l < r && !isalnum((unsigned char)s[l])) ++l;   // skip junk on the left
            while (l < r && !isalnum((unsigned char)s[r])) --r;   // skip junk on the right
            if (tolower((unsigned char)s[l]) != tolower((unsigned char)s[r])) return false;
            ++l; --r;
        }
        return true;
    }
};
