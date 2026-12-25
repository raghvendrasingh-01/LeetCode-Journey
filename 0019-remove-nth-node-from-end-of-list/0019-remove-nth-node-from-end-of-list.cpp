/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode *slow = head, *fast = head;
        int i = 1, j = 1;
        while(fast != NULL && fast -> next != NULL){
            fast = fast -> next -> next;
            i += 2;
            slow = slow -> next;
            j++;
        }
        if(fast == NULL) i--;
        n = i - n + 1;
        if( n == 1) {
            head = head -> next;
            return head;
        }
        else if(n > i){
            while(n - i > 1){
                slow = slow -> next;
                n--;
            }
            slow -> next = slow -> next -> next;
            return head;
        }
        else
        {
            slow = head;
            i = 1;
            while(n - i > 1){
                slow = slow -> next;
                n--;
            }
            slow -> next = slow -> next -> next;
            return head;
        }
        //An Interesting Another Method
        // ListNode dummy(0, head);
        // ListNode* before = &dummy;
        // ListNode* cur = head;
        // while (cur) {
        //     if (n <= 0) {
        //         before = before->next;
        //     }
        //     cur = cur->next;
        //     n--;
        // }

        // // n > length, no need to do anything
        // if (n > 0) {
        //     return dummy.next;
        // }

        // // avoid case: head is null
        // if (before->next) {
        //     before->next = before->next->next;
        // }

        // return dummy.next;
    }
};