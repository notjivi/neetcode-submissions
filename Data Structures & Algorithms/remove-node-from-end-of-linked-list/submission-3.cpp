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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* prev = new ListNode();
        ListNode* curr = head;
        ListNode* next = head->next;
        int a = 0;
        ListNode* sc = head;
        while(sc != nullptr){
            a++;
            sc = sc->next;
        }
        if(a == 1){
            return nullptr;
        }
        cout<<a<<n;
        n = a-n;
        if(n==0){
            cout<<0;
            head = head->next;
            return head;
        }
        while(n){
            n--;
            prev = curr;
            curr = next;
            next = next -> next;
        }
        
        prev->next = next;
        return head;
    }
};
