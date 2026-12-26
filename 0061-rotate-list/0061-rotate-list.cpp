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
    ListNode* rotateRight(ListNode* head, int k) {
        if(k == 0) return head;
        ListNode *curr = head, *pre = head;
        int i = 0;
        while(curr != NULL) {
            curr = curr -> next;
            i++;
        }
        if(i == 0) return head;
        k = k % i;
        if(k == 0) return head;
        curr = head;
        while(curr != NULL && curr -> next != NULL) {
            curr = curr -> next;
            if(k <= 0) pre = pre -> next;
            k--;
        }
        curr -> next = head;
        head = pre -> next;
        pre -> next = NULL;
        return head;


        
    }
};