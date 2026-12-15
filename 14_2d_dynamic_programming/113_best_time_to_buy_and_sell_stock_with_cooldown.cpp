// LeetCode 309. Best Time to Buy and Sell Stock with Cooldown (Medium)
// NeetCode 150 #113 | Pattern: 2-D Dynamic Programming
//
// Problem: Unlimited trades, one share at a time, but after selling you must wait one day before buying.
// Approach: A state machine with three states per day.
//   hold = own a share:            max(keep holding, buy today from rest)  -> max(hold, rest - p)
//   sold = sold today (cooldown):  hold + p
//   rest = free, no share:         max(keep resting, coming out of yesterday's cooldown) -> max(rest, prevSold)
//   Use yesterday's sold value when computing rest (hence prevSold).
// Time O(n), Space O(1)
// Edge cases: one day -> 0; prices only fall -> 0.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int hold = INT_MIN / 2, sold = 0, rest = 0;   // can't hold before day 0 (INT_MIN/2 avoids overflow)
        for (int p : prices) {
            int prevSold = sold;
            sold = hold + p;                     // sell the share we held
            hold = max(hold, rest - p);          // keep it, or buy (only allowed from rest)
            rest = max(rest, prevSold);          // the cooldown ends -> free
        }
        return max(sold, rest);                  // ending while holding is never optimal
    }
};
