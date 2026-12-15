// LeetCode 424. Longest Repeating Character Replacement (Medium)
// NeetCode 150 #017 | Pattern: Sliding Window
//
// Problem: Change at most k characters; return the longest substring of one repeated letter.
// Approach: Sliding window with letter counts.
//   1. A window is fixable if (window length - count of its most common letter) <= k.
//   2. Grow r. If the window breaks the rule, slide l forward by one.
//   3. maxFreq is never decreased. A stale maxFreq only keeps the window from growing, and only a higher
//      maxFreq can produce a longer answer, so the result stays correct.
// Time O(n), Space O(26)
// Edge cases: k >= length -> whole string.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int characterReplacement(string s, int k) {
        int cnt[26] = {0};
        int l = 0, maxFreq = 0, best = 0;
        for (int r = 0; r < (int)s.size(); ++r) {
            maxFreq = max(maxFreq, ++cnt[s[r] - 'A']);   // add s[r] to the window
            while ((r - l + 1) - maxFreq > k) {          // more than k letters to replace
                cnt[s[l] - 'A']--;                       // drop s[l]
                ++l;
            }
            best = max(best, r - l + 1);
        }
        return best;
    }
};
