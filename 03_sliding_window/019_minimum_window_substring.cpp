// LeetCode 76. Minimum Window Substring (Hard)
// NeetCode 150 #019 | Pattern: Sliding Window
//
// Problem: Smallest substring of s that contains every character of t (with multiplicity).
// Approach: Expand/shrink sliding window with a "missing" counter.
//   1. need[c] = how many more c's the window still needs (it can go negative = surplus).
//   2. Expand r. If s[r] was still needed, missing--.
//   3. When missing == 0 the window covers t: record it, then shrink l until coverage breaks.
// Time O(|s| + |t|), Space O(charset)
// Edge cases: t longer than s -> ""; no valid window -> ""; repeated letters in t ("aa").

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    string minWindow(string s, string t) {
        if (t.empty() || s.size() < t.size()) return "";
        vector<int> need(128, 0);
        for (char c : t) need[c]++;
        int missing = t.size();                  // chars of t not yet covered
        int l = 0, bestL = 0, bestLen = INT_MAX;
        for (int r = 0; r < (int)s.size(); ++r) {
            if (need[s[r]]-- > 0) --missing;     // s[r] filled a real need (not just surplus)
            while (missing == 0) {               // window is valid: try to shrink it
                if (r - l + 1 < bestLen) { bestLen = r - l + 1; bestL = l; }
                if (++need[s[l]] > 0) ++missing; // removing s[l] creates a need again
                ++l;
            }
        }
        return bestLen == INT_MAX ? "" : s.substr(bestL, bestLen);
    }
};
