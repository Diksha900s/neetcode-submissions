class Solution {
public:

    ListNode* mergeTwoLists(ListNode* l1, ListNode* l2) {

        ListNode* dummy = new ListNode(-1);
        ListNode* temp = dummy;

        while(l1 != NULL && l2 != NULL) {

            if(l1->val <= l2->val) {
                temp->next = l1;
                l1 = l1->next;
            }
            else {
                temp->next = l2;
                l2 = l2->next;
            }

            temp = temp->next;
        }

        if(l1 != NULL) temp->next = l1;
        else temp->next = l2;

        return dummy->next;
    }

    ListNode* mergeKLists(vector<ListNode*>& lists) {

        int n = lists.size();

        if(n == 0) return NULL;

        while(n > 1) {

            int i = 0;
            int j = 0;

            while(i < n) {

                if(i + 1 < n) {
                    lists[j++] = mergeTwoLists(lists[i], lists[i+1]);
                }
                else {
                    lists[j++] = lists[i];
                }

                i += 2;
            }

            n = j;
        }

        return lists[0];
    }
};