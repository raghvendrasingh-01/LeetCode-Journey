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
    ListNode* swapPairs(ListNode* head) {
        int k = 2;
        if(k == 1 || head == NULL) return head;
        ListNode dummy(0);
        dummy.next = head;
        ListNode *curr = head;
        int i = 0;
        while(curr != NULL) {
            curr = curr -> next;
            i++;
        }
        ListNode* l = &dummy;
        curr = l->next;
        while(i >= k){
           
        for(int j = 0; j < k - 1; j++) {
            ListNode* temp = curr->next;
            curr->next = temp->next;
            temp->next = l->next;
            l->next = temp;
        }
        i -= k;    
        l = curr;
        curr = l->next;
        }
        return dummy.next;
    }
};