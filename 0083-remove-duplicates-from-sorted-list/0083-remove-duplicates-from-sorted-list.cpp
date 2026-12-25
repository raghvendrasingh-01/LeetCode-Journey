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
    ListNode* deleteDuplicates(ListNode* head) {
        if(head == NULL) return head;
        ListNode *curr = head ->next, *pre = head;
        while(curr != NULL){
            while(pre -> val == curr ->val){
                pre -> next = curr -> next;
                curr = curr -> next;
                if(curr == NULL) return head;

            }
            pre = pre -> next;
            curr = curr -> next;
        }
        return head;
        
    }
};