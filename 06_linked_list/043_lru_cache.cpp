// LeetCode 146. LRU Cache (Medium)
// NeetCode 150 #043 | Pattern: Linked List
//
// Problem: A fixed-capacity cache with O(1) get/put that evicts the least recently used key.
// Approach: Doubly linked list (std::list) plus a hash map key -> list iterator.
//   1. The list is ordered by recency: front = most recent, back = least recent.
//   2. get: look up the iterator and splice that node to the front in O(1).
//   3. put: update and move to the front, or insert at the front and evict the back when full.
// All ops O(1). Space O(capacity)
// Edge cases: put on an existing key updates the value (no eviction); capacity 1.
// Why std::list: splice() moves a node without invalidating iterators, so the map stays valid.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class LRUCache {
    int cap;
    list<pair<int, int>> items;                  // (key, value), front = most recently used
    unordered_map<int, list<pair<int, int>>::iterator> pos;   // key -> node in `items`
public:
    LRUCache(int capacity) : cap(capacity) {}
    int get(int key) {
        auto it = pos.find(key);
        if (it == pos.end()) return -1;
        items.splice(items.begin(), items, it->second);   // mark as most recent
        return it->second->second;
    }
    void put(int key, int value) {
        auto it = pos.find(key);
        if (it != pos.end()) {                   // existing key: update and refresh
            it->second->second = value;
            items.splice(items.begin(), items, it->second);
            return;
        }
        if ((int)items.size() == cap) {          // full: evict the least recently used
            pos.erase(items.back().first);
            items.pop_back();
        }
        items.push_front({key, value});
        pos[key] = items.begin();
    }
};
