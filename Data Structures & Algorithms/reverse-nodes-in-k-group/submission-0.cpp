class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(head == nullptr || k == 1) return head;

        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        ListNode* groupPrev = dummy;

        while(true) {
            ListNode* curr = groupPrev->next;

            for(int i = 0; i < k; i++) {
                if(curr == nullptr) return dummy->next;
                curr = curr->next;
            }

            ListNode* nextGroup = curr;

            curr = groupPrev->next;
            ListNode* prev = nextGroup;

            for(int i = 0; i < k; i++) {
                ListNode* next = curr->next;
                curr->next = prev;
                prev = curr;
                curr = next;
            }

            ListNode* oldGroupHead = groupPrev->next;
            groupPrev->next = prev;
            groupPrev = oldGroupHead;
        }

        return dummy->next;
    }
};