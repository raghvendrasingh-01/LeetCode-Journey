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
    ListNode* reverseEvenLengthGroups(ListNode* head) {
        int k = 1;
        int i = 0;
        ListNode* curr = head;
        while(curr != NULL) {
            curr = curr -> next;
            i++;
        }
        ListNode dummy(0, head);
        ListNode* l = &dummy;
        curr = head;

        while(curr != NULL) {
            if(k % 2 == 0) {
                for(int j = 0; j < k - 1 && curr != NULL; j++) {
                    ListNode* node = curr->next;
                    curr->next = node->next;
                    node->next = l->next;
                    l->next = node;
                }

                l = curr;
                curr = curr->next;
            }
            else {
                for(int j = 0; j < k && curr != NULL; j++) {
                    l = curr;
                    curr = curr->next;
                }
            }
            i -= k;
            k++;
            i >= k ? k = k : k = i;
        }

        return dummy.next;
    }
};