// LeetCode 42. Trapping Rain Water (Hard)
// NeetCode 150 #014 | Pattern: Two Pointers
//
// Problem: Given bar heights, how much rain water is trapped between them?
// Approach: Two pointers with running maxes.
//   1. Water above bar i = min(tallest to its left, tallest to its right) - height[i].
//   2. If height[l] < height[r], something on the right is at least as tall as leftMax,
//      so leftMax alone decides the water at l. Process l and move it.
//   3. Otherwise do the mirror image on the right.
// Time O(n), Space O(1)
// Edge cases: fewer than 3 bars -> 0; strictly increasing or decreasing -> 0.
// Alternative to mention: prefix-max and suffix-max arrays (O(n) space), or a monotonic stack.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0, r = (int)height.size() - 1;
        int leftMax = 0, rightMax = 0, water = 0;
        while (l < r) {
            if (height[l] < height[r]) {
                leftMax = max(leftMax, height[l]);
                water += leftMax - height[l];   // 0 if this bar is the new max
                ++l;
            } else {
                rightMax = max(rightMax, height[r]);
                water += rightMax - height[r];
                --r;
            }
        }
        return water;
    }
};
