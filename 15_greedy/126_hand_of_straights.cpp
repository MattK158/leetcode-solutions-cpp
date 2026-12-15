// LeetCode 846. Hand of Straights (Medium)
// NeetCode 150 #126 | Pattern: Greedy
//
// Problem: Can the cards be split into groups of groupSize consecutive values?
// Approach: Greedy with an ordered count map.
//   The smallest remaining card must START a group (nothing smaller can contain it).
//   So repeatedly take the smallest value v and consume v, v+1, ..., v+groupSize-1.
// Time O(n log n), Space O(n)
// Edge cases: hand size not divisible by groupSize -> false; duplicate cards.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if (hand.size() % groupSize) return false;
        map<int, int> cnt;                       // ordered: begin() is the smallest
        for (int x : hand) cnt[x]++;
        while (!cnt.empty()) {
            int first = cnt.begin()->first;
            for (int v = first; v < first + groupSize; ++v) {
                auto it = cnt.find(v);
                if (it == cnt.end()) return false;   // gap in the run
                if (--it->second == 0) cnt.erase(it);
            }
        }
        return true;
    }
};
