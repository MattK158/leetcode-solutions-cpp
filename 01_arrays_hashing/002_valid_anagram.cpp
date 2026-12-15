// LeetCode 242. Valid Anagram (Easy)
// NeetCode 150 #002 | Pattern: Arrays & Hashing
//
// Problem: Return true if t is a rearrangement of the letters of s.
// Approach: Count letters with a 26-slot array.
//   1. Different lengths can't be anagrams.
//   2. For each position, +1 for s's letter and -1 for t's letter.
//   3. Anagrams leave every count at exactly zero.
// Time O(n), Space O(1) (26 letters)
// Edge cases: different lengths; empty strings are anagrams of each other.
// Follow-up (Unicode): use unordered_map<char, int> instead of the fixed array.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;     // quick reject
        int cnt[26] = {0};                          // cnt[c] = (count in s) - (count in t)
        for (size_t i = 0; i < s.size(); ++i) {
            cnt[s[i] - 'a']++;                      // letter from s adds
            cnt[t[i] - 'a']--;                      // letter from t subtracts
        }
        for (int c : cnt) if (c != 0) return false; // any imbalance -> not an anagram
        return true;
    }
};
