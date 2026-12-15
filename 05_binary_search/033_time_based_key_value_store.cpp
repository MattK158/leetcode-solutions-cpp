// LeetCode 981. Time Based Key-Value Store (Medium)
// NeetCode 150 #033 | Pattern: Binary Search
//
// Problem: set(key, value, t), and get(key, t) returns the value with the largest timestamp <= t.
// Approach: Per-key list of (timestamp, value), plus binary search.
//   1. Timestamps arrive in increasing order, so each list is already sorted.
//   2. get: binary search for the last entry with timestamp <= t.
// set O(1), get O(log n). Space O(total sets)
// Edge cases: unknown key -> ""; t earlier than the first timestamp -> "".

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class TimeMap {
    unordered_map<string, vector<pair<int, string>>> store;  // key -> sorted (time, value)
public:
    TimeMap() {}
    void set(string key, string value, int timestamp) {
        store[key].push_back({timestamp, value});
    }
    string get(string key, int timestamp) {
        auto it = store.find(key);
        if (it == store.end()) return "";
        auto& v = it->second;
        int l = 0, r = (int)v.size() - 1, ans = -1;
        while (l <= r) {
            int m = l + (r - l) / 2;
            if (v[m].first <= timestamp) { ans = m; l = m + 1; }  // candidate; look for a later one
            else r = m - 1;
        }
        return ans == -1 ? "" : v[ans].second;
    }
};
