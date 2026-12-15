// LeetCode 371. Sum of Two Integers (Medium)
// NeetCode 150 #149 | Pattern: Bit Manipulation
//
// Problem: Add two integers without using + or -.
// Approach: Simulate the adder.
//   a ^ b = the sum without carries; (a & b) << 1 = the carries. Repeat until there's no carry.
//   Do the shift on unsigned, because left-shifting a negative signed int is undefined behavior in older C++.
// Time O(32), Space O(1)
// Edge cases: negative numbers (two's complement makes the same logic work).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int getSum(int a, int b) {
        while (b != 0) {
            unsigned carry = (unsigned)(a & b) << 1;   // bits that carry into the next position
            a = a ^ b;                           // add without carry
            b = (int)carry;
        }
        return a;
    }
};
