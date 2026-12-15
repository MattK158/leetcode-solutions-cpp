// LeetCode 206. Reverse Linked List (Easy)
// NeetCode 150 #035 | Pattern: Linked List
//
// Problem: Reverse a singly linked list.
// Approach: Iteratively flip each next pointer.
//   1. Keep prev (the reversed part so far) and head (the rest).
//   2. Save head->next, point head back at prev, then advance both.
// Time O(n), Space O(1)
// Edge cases: empty list or a single node returns itself.
// Recursive version: reverse(head->next), then head->next->next = head; head->next = nullptr. That uses O(n) stack.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;                // new tail points to null
        while (head) {
            ListNode* next = head->next;         // save before overwriting
            head->next = prev;                   // flip the arrow
            prev = head;                         // grow the reversed part
            head = next;                         // move on
        }
        return prev;                             // last node visited is the new head
    }
};
