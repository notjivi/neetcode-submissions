/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    bool ans = true;
    void check(TreeNode* p, TreeNode* q){
        if(!ans){
            return;
        }
        if(p == nullptr && q == nullptr){
            return;
        }
        if((p==nullptr && q!= nullptr) || (q==nullptr && p!= nullptr)){
            ans = false;
            return;
        }
        if(p->val != q->val){
            ans = false;
            return;
        }
        check(p->left, q->left);
        check (p->right, q->right);
        return;
    }

    bool isSameTree(TreeNode* p, TreeNode* q) {
        check(p, q);
        return ans;
    }
};
