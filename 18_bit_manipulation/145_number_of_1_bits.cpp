// LeetCode 191. Number of 1 Bits (Easy)
// NeetCode 150 #145 | Pattern: Bit Manipulation
//
// Problem: Count the set bits (Hamming weight).
// Approach: n & (n - 1) clears the lowest set bit, so loop until n is 0. The loop runs once per set bit.
// Time O(number of set bits), Space O(1)
// Also good to know: __builtin_popcount(n).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int hammingWeight(uint32_t n) {
        int count = 0;
        while (n) {
            n &= n - 1;                          // drop the lowest 1 bit
            ++count;
        }
        return count;
    }
};
