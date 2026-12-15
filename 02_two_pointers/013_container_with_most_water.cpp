// LeetCode 11. Container With Most Water (Medium)
// NeetCode 150 #013 | Pattern: Two Pointers
//
// Problem: Pick two lines that, with the x-axis, hold the most water.
// Approach: Two pointers, always move the shorter wall.
//   1. Start with the widest container (both ends).
//   2. Area = width * min(height). The shorter wall caps the height.
//   3. Moving the taller wall can't help (width shrinks, the cap stays). So move the shorter one.
// Time O(n), Space O(1)
// Edge cases: equal heights (moving either side is fine); only two lines.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int maxArea(vector<int>& height) {
        int l = 0, r = (int)height.size() - 1, best = 0;
        while (l < r) {
            best = max(best, (r - l) * min(height[l], height[r]));
            if (height[l] < height[r]) ++l;   // left is the bottleneck
            else --r;                         // right is the bottleneck (or tie)
        }
        return best;
    }
};
