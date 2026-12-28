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
    ListNode* mergeTwo(ListNode* a, ListNode* b) {
        ListNode* dummy = new ListNode(0);
        ListNode* curr = dummy;

        while(a && b) {
            if(a->val <= b->val) {
                curr->next = a;
                a = a->next;
            }
            else {
                curr->next = b;
                b = b->next;
            }
            curr = curr->next;
        }

        if(a) curr->next = a;
        if(b) curr->next = b;

        return dummy->next;
    }

    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int k = lists.size();

        if(k == 0) return nullptr;

        for(int interval = 1; interval < k; interval *= 2) {
            for(int i = 0; i + interval < k; i += 2 * interval) {
                lists[i] = mergeTwo(lists[i], lists[i + interval]);
            }
        }

        return lists[0];
    }
};