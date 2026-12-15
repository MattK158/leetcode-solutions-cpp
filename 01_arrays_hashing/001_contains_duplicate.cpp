// LeetCode 217. Contains Duplicate (Easy)
// NeetCode 150 #001 | Pattern: Arrays & Hashing
//
// Problem: Return true if any value appears at least twice in the array.
// Approach: Hash set of values seen so far.
//   1. Walk the array once.
//   2. Try to insert each value into the set.
//   3. If the insert fails, the value was already there -> duplicate.
// Time O(n), Space O(n)
// Edge cases: empty or single-element array -> false.
// Alternative: sort and compare neighbors -> O(n log n) time, O(1) extra space.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> seen;                    // values we've already passed
        for (int x : nums) {
            // insert() returns {iterator, bool}; bool is false if x was already in the set
            if (!seen.insert(x).second) return true;
        }
        return false;                               // made it through: all unique
    }
};
