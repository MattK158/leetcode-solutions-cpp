// LeetCode 268. Missing Number (Easy)
// NeetCode 150 #148 | Pattern: Bit Manipulation
//
// Problem: n distinct numbers from [0, n]; find the one that's missing.
// Approach: XOR every index 0..n with every value. Every present number cancels with its index, leaving the missing one.
//   (Sum formula n(n+1)/2 - sum also works; XOR can't overflow.)
// Time O(n), Space O(1)

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int r = nums.size();                     // start with index n (the loop covers 0..n-1)
        for (int i = 0; i < (int)nums.size(); ++i) r ^= i ^ nums[i];
        return r;
    }
};
