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
    ListNode* reverseBetween(ListNode* head, int left, int right) {

        ListNode dummy(0);
        dummy.next = head;
        ListNode* l = &dummy;
        for(int i = 1; i < left; i++)
            l = l->next;

        ListNode* curr = l->next;
        for(int i = 0; i < right - left; i++) {
            ListNode* temp = curr->next;
            curr->next = temp->next;
            temp->next = l->next;
            l->next = temp;
        }

        return dummy.next;
    }

    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode *curr = head;
        int i = 0, f = 1, l = k;
        while(curr != NULL) {
            curr = curr -> next;
            i++;
        }
        while(i >= k){
            i -= k;
            head = reverseBetween(head, f, l);
            f += k;
            l += k;

        }
        return head;
    }
};