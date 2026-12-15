// LeetCode 66. Plus One (Easy)
// NeetCode 150 #140 | Pattern: Math & Geometry
//
// Problem: Add 1 to a number stored as an array of digits (most significant first).
// Approach: From the last digit: a digit < 9 just increments and we're done; a 9 becomes 0 and the carry moves left.
//   If every digit was 9, insert a 1 at the front (999 -> 1000).
// Time O(n), Space O(1) except in the all-9s case

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        for (int i = (int)digits.size() - 1; i >= 0; --i) {
            if (digits[i] < 9) { digits[i]++; return digits; }   // no carry: done
            digits[i] = 0;                       // 9 + 1 = 10: write 0, carry 1
        }
        digits.insert(digits.begin(), 1);        // carried out of the top digit
        return digits;
    }
};
