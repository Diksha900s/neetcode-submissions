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
    ListNode* reverseKGroup(ListNode* head, int k) {

        if(head == NULL || k == 1) return head;

        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        ListNode* groupPrev = dummy;

        while(true) {

            ListNode* kthNode = groupPrev;

            for(int i = 0; i < k; i++) {
                kthNode = kthNode->next;

                if(kthNode == NULL) {
                    return dummy->next;
                }
            }

            ListNode* groupNext = kthNode->next;

            ListNode* prev = groupNext;
            ListNode* curr = groupPrev->next;

            while(curr != groupNext) {

                ListNode* nextNode = curr->next;

                curr->next = prev;

                prev = curr;
                curr = nextNode;
            }

            ListNode* temp = groupPrev->next;

            groupPrev->next = kthNode;

            groupPrev = temp;
        }

        return dummy->next;
    }
};

