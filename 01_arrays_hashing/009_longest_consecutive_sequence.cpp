// LeetCode 128. Longest Consecutive Sequence (Medium)
// NeetCode 150 #009 | Pattern: Arrays & Hashing
//
// Problem: Length of the longest run of consecutive integers (in value, any order), in O(n).
// Approach: Hash set + only count from run starts.
//   1. Put every number in a set.
//   2. x starts a run only if x - 1 is NOT in the set.
//   3. From each start, count x, x+1, x+2, ... while they exist.
//   Each number is touched at most twice (once as a check, once inside a count), so it's O(n).
// Time O(n), Space O(n)
// Edge cases: empty array -> 0; duplicates (the set removes them).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int best = 0;
        for (int x : s) {                           // iterate the set to skip duplicates
            if (s.count(x - 1)) continue;           // x is mid-run; its start will count it
            int len = 1;
            while (s.count(x + len)) ++len;         // walk the run upward
            best = max(best, len);
        }
        return best;
    }
};
