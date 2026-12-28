/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*, Node*> mp;
        if(head == nullptr){
            return nullptr;
        }
        Node* ans = new Node(head->val);
        Node* curr = head;
        Node* head2 = ans;
        mp.insert({curr, ans});
        while(curr->next!=nullptr){
            ans->next = new Node(curr->next->val);
            mp.insert({curr->next, ans->next});
            ans = ans->next;
            curr = curr->next;
        }
        curr = head;
        ans = head2;
        while(curr != nullptr){
            mp[curr]->random = mp[curr->random];
            curr = curr->next;
        }
        return head2;
    }
};
