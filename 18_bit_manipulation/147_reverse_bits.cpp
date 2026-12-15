// LeetCode 190. Reverse Bits (Easy)
// NeetCode 150 #147 | Pattern: Bit Manipulation
//
// Problem: Reverse the 32 bits of an unsigned integer.
// Approach: 32 times: shift the result left, OR in n's lowest bit, then shift n right.
// Time O(32), Space O(1)
// Follow-up (called often): cache byte reversals in a 256-entry table, or swap halves with masks.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t r = 0;
        for (int i = 0; i < 32; ++i) {
            r = (r << 1) | (n & 1);              // move n's lowest bit onto r's lowest end
            n >>= 1;
        }
        return r;
    }
};
