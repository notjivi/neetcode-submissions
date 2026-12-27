class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* final = new ListNode();
        ListNode* dummy = final;

        while(list1 != nullptr && list2 != nullptr) {
            if(list1->val < list2->val) {
                dummy->next = list1;
                list1 = list1->next;
            }
            else {
                dummy->next = list2;
                list2 = list2->next;
            }

            dummy = dummy->next;
        }

        dummy->next = (list1 != nullptr) ? list1 : list2;

        return final->next;
    }
};