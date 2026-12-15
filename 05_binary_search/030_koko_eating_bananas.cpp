// LeetCode 875. Koko Eating Bananas (Medium)
// NeetCode 150 #030 | Pattern: Binary Search
//
// Problem: Smallest eating speed k so Koko finishes all piles within h hours (one pile per hour max).
// Approach: Binary search on the answer.
//   1. k ranges from 1 to max(pile). At max(pile), each pile takes exactly 1 hour.
//   2. hours(k) = sum of ceil(pile / k) only goes down as k goes up (monotonic).
//   3. Find the smallest k with hours(k) <= h using the "lower bound" form (l < r, r = mid).
// Time O(n log max), Space O(1)
// Edge cases: h == number of piles -> answer is max(pile). Use long long for hours.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1, r = *max_element(piles.begin(), piles.end());
        while (l < r) {
            int k = l + (r - l) / 2;
            long long hours = 0;
            for (int p : piles) hours += (p + k - 1) / k;   // integer ceil(p / k)
            if (hours <= h) r = k;               // k works; try slower
            else l = k + 1;                      // too slow; must eat faster
        }
        return l;                                // l == r == smallest working speed
    }
};
