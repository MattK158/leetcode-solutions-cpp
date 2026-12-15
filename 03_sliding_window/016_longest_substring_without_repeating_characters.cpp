// LeetCode 3. Longest Substring Without Repeating Characters (Medium)
// NeetCode 150 #016 | Pattern: Sliding Window
//
// Problem: Length of the longest substring with all distinct characters.
// Approach: Sliding window plus each char's last index.
//   1. Window is s[l..r], always with no repeats.
//   2. When s[r] was last seen inside the window (last >= l), jump l just past that spot.
//   3. Record the window size after each step.
// Time O(n), Space O(charset)
// Edge cases: empty string -> 0; "abba" (the second 'a' was last seen before l, so l must not move back).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> last(256, -1);              // last index each byte value was seen
        int l = 0, best = 0;
        for (int r = 0; r < (int)s.size(); ++r) {
            unsigned char c = s[r];
            if (last[c] >= l) l = last[c] + 1;  // repeat inside window -> shrink past it
            last[c] = r;
            best = max(best, r - l + 1);
        }
        return best;
    }
};
