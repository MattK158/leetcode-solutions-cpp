// LeetCode 136. Single Number (Easy)
// NeetCode 150 #144 | Pattern: Bit Manipulation
//
// Problem: Every value appears twice except one; find it in O(n) time and O(1) space.
// Approach: XOR everything. x ^ x = 0 and x ^ 0 = x, and XOR is commutative, so the pairs cancel.
// Time O(n), Space O(1)

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int r = 0;
        for (int x : nums) r ^= x;               // pairs cancel out
        return r;
    }
};
