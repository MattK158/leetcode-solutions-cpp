// LeetCode 2. Add Two Numbers (Medium)
// NeetCode 150 #040 | Pattern: Linked List
//
// Problem: Two numbers stored as digit lists in REVERSE order; return their sum as a list.
// Approach: Grade-school addition from the least significant digit (the head) with a carry.
// Time O(max(n, m)), Space O(max(n, m)) for the output
// Edge cases: different lengths; a final carry (999 + 1 = 1000) adds a node, which is why the loop also checks carry.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode dummy;
        ListNode* tail = &dummy;
        int carry = 0;
        while (l1 || l2 || carry) {              // keep going while anything is left
            int sum = carry;
            if (l1) { sum += l1->val; l1 = l1->next; }
            if (l2) { sum += l2->val; l2 = l2->next; }
            carry = sum / 10;                    // 0 or 1
            tail->next = new ListNode(sum % 10); // digit for this place
            tail = tail->next;
        }
        return dummy.next;
    }
};
