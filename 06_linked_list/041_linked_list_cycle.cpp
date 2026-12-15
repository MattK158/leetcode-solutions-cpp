// LeetCode 141. Linked List Cycle (Easy)
// NeetCode 150 #041 | Pattern: Linked List
//
// Problem: Does the list contain a cycle?
// Approach: Floyd's tortoise and hare.
//   slow moves 1 step and fast moves 2. In a cycle, fast gains 1 per step and must land on slow. Without one, fast hits null.
// Time O(n), Space O(1)
// Edge cases: empty list; a single node pointing to itself.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    bool hasCycle(ListNode* head) {
        ListNode *slow = head, *fast = head;
        while (fast && fast->next) {             // fast reaching the end means no cycle
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) return true;       // met inside the cycle
        }
        return false;
    }
};
