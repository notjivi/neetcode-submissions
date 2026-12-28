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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        vector<int> freq(20001, 0);

        for(auto head : lists) {
            while(head != nullptr) {
                freq[head->val + 10000]++;
                head = head->next;
            }
        }

        ListNode* dummy = new ListNode(0);
        ListNode* curr = dummy;

        for(int i = 0; i < 20001; i++) {
            while(freq[i] > 0) {
                curr->next = new ListNode(i - 10000);
                curr = curr->next;
                freq[i]--;
            }
        }

        return dummy->next;
    }
};