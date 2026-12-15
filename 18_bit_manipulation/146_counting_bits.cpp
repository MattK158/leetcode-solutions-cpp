// LeetCode 338. Counting Bits (Easy)
// NeetCode 150 #146 | Pattern: Bit Manipulation
//
// Problem: For every i in [0, n], the number of 1 bits in i.
// Approach: DP on bits. i >> 1 is i without its lowest bit, already computed.
//   bits(i) = bits(i >> 1) + (i & 1).
// Time O(n), Space O(n)

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> res(n + 1, 0);
        for (int i = 1; i <= n; ++i) res[i] = res[i >> 1] + (i & 1);
        return res;
    }
};
