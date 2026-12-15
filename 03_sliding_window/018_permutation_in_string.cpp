// LeetCode 567. Permutation in String (Medium)
// NeetCode 150 #018 | Pattern: Sliding Window
//
// Problem: Does s2 contain a substring that is a permutation of s1?
// Approach: Fixed-size window with letter counts.
//   1. Count s1's letters (need) and the first len(s1) letters of s2 (have).
//   2. Slide the window one step at a time: add the new right letter, remove the old left letter.
//   3. If the counts ever match, that window is a permutation.
// Time O(26 * n), effectively O(n). Space O(26)
// Edge cases: s1 longer than s2 -> false.
// Optimization to mention: track a "matches" counter so each step is O(1) instead of comparing 26 slots.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.size(), m = s2.size();
        if (n > m) return false;
        array<int, 26> need{}, have{};
        for (int i = 0; i < n; ++i) { need[s1[i] - 'a']++; have[s2[i] - 'a']++; }  // first window
        if (need == have) return true;
        for (int r = n; r < m; ++r) {
            have[s2[r] - 'a']++;               // letter entering on the right
            have[s2[r - n] - 'a']--;           // letter leaving on the left
            if (need == have) return true;
        }
        return false;
    }
};
