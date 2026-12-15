// LeetCode 763. Partition Labels (Medium)
// NeetCode 150 #128 | Pattern: Greedy
//
// Problem: Split s into as many parts as possible so each letter appears in only one part; return the sizes.
// Approach: Greedy with each letter's last occurrence.
//   1. Record the last index of every letter.
//   2. Walk the string, extending the current part's end to the last index of each letter seen.
//   3. When i reaches end, every letter in the part is fully contained, so cut.
// Time O(n), Space O(26)

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    vector<int> partitionLabels(string s) {
        int last[26];
        for (int i = 0; i < (int)s.size(); ++i) last[s[i] - 'a'] = i;
        vector<int> res;
        int start = 0, end = 0;
        for (int i = 0; i < (int)s.size(); ++i) {
            end = max(end, last[s[i] - 'a']);    // this part must reach at least here
            if (i == end) { res.push_back(end - start + 1); start = i + 1; }   // safe to cut
        }
        return res;
    }
};
