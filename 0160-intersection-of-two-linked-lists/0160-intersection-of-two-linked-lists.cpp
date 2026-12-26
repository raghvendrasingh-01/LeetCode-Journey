/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */

class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        //Concept Used
        // x + n be the length of A
        // y + n be the length of B
        // for them to be equal add y to A and x to B
        // So x + n + y = y + n + x
        ListNode *slow = headA;
        ListNode *fast = headB;
        while(slow != fast) {
            if(slow == NULL)
                slow = headB;
            else
                slow = slow->next;

            if(fast == NULL)
                fast = headA;
            else
                fast = fast->next;
        }
        return slow;
    }
};