// LeetCode 138. Copy List with Random Pointer (Medium)
// NeetCode 150 #039 | Pattern: Linked List
//
// Problem: Deep-copy a list where each node also has a random pointer to any node (or null).
// Approach: Hash map old node -> new node.
//   1. Pass 1: create a copy of every node (values only) and record it in the map.
//   2. Pass 2: wire copy->next and copy->random by looking up the originals' targets in the map.
// Time O(n), Space O(n)
// Edge cases: random == nullptr (map nullptr -> nullptr); random pointing to itself.
// O(1)-space trick to mention: interleave copies (A -> A' -> B -> B'), set randoms, then split the lists.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Node {
public:
    int val;
    Node* next;
    Node* random;
    Node(int _val) : val(_val), next(nullptr), random(nullptr) {}
};
class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*, Node*> copy;        // original -> clone
        copy[nullptr] = nullptr;                 // so null pointers map cleanly
        for (Node* cur = head; cur; cur = cur->next) copy[cur] = new Node(cur->val);
        for (Node* cur = head; cur; cur = cur->next) {
            copy[cur]->next = copy[cur->next];
            copy[cur]->random = copy[cur->random];
        }
        return copy[head];
    }
};
