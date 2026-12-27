class Solution {
public:
    bool hasCycle(ListNode* head) {
        if(head == nullptr || head->next == nullptr) {
            return false;
        }

        ListNode* first = head;
        ListNode* second = head->next;

        while(second != nullptr && second->next != nullptr) {
            if(second == first) {
                return true;
            }

            first = first->next;
            second = second->next->next;
        }

        return false;
    }
};