// LeetCode 2013. Detect Squares (Medium)
// NeetCode 150 #143 | Pattern: Math & Geometry
//
// Problem: add(point) to a multiset; count(q) = number of axis-aligned squares (positive area) with q as one corner.
// Approach: Use stored points as the diagonal corner.
//   For a stored point (px, py) with |px - x| == |py - y| != 0, the square's other corners are (x, py) and (px, y).
//   Multiply the counts of the three stored corners (duplicate points multiply the count).
// add O(1), count O(distinct points). Space O(distinct points)
// Edge cases: duplicate points; zero side length (excluded by px != x).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class DetectSquares {
    map<pair<int, int>, int> cnt;                // point -> multiplicity
public:
    DetectSquares() {}
    void add(vector<int> point) { cnt[{point[0], point[1]}]++; }
    int count(vector<int> point) {
        int x = point[0], y = point[1], total = 0;
        for (auto& [p, c] : cnt) {
            int px = p.first, py = p.second;
            if (abs(px - x) != abs(py - y) || px == x) continue;   // must be a diagonal of a real square
            auto a = cnt.find({x, py});
            auto b = cnt.find({px, y});
            if (a != cnt.end() && b != cnt.end()) total += c * a->second * b->second;
        }
        return total;
    }
};
