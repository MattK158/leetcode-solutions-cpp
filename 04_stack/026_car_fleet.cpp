// LeetCode 853. Car Fleet (Medium)
// NeetCode 150 #026 | Pattern: Stack
//
// Problem: Cars drive toward target and can't pass; a faster car catches up and joins the fleet ahead. How many fleets arrive?
// Approach: Sort by position, closest to the target first, and compare arrival times.
//   1. time = (target - position) / speed if the car drove alone.
//   2. Go from the car nearest the target backward. If a car's time is <= the fleet ahead's time,
//      it catches up and merges. Otherwise it's slower and forms a new fleet.
// Time O(n log n), Space O(n)
// Edge cases: one car -> 1; use double for time (integer division would be wrong).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int, double>> cars(n);       // (position, solo arrival time)
        for (int i = 0; i < n; ++i) cars[i] = {position[i], (double)(target - position[i]) / speed[i]};
        sort(cars.rbegin(), cars.rend());        // descending position = closest to target first
        int fleets = 0;
        double slowest = 0;                      // arrival time of the fleet directly ahead
        for (auto& [pos, t] : cars) {
            if (t > slowest) { ++fleets; slowest = t; }   // can't catch up: new fleet
            // else: catches up and gets absorbed (arrives at time `slowest`)
        }
        return fleets;
    }
};
