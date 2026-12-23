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
    void inorder(TreeNode* root, vector<int>& sol) {
        if(root == nullptr) return;

        inorder(root->left, sol);
        sol.push_back(root->val);
        inorder(root->right, sol);
    }

    bool isValidBST(TreeNode* root) {
        vector<int> sol;

        inorder(root, sol);

        for(int i = 1; i < sol.size(); i++) {
            if(sol[i] <= sol[i-1])
                return false;
        }

        return true;
    }
};