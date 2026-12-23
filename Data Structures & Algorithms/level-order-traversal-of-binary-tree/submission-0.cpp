class Solution {
public:
    void dep(TreeNode* root, int k, vector<vector<int>>& sol) {
        if(root == nullptr) {
            return;
        }

        if(sol.size() == k) {
            sol.push_back({});
        }

        sol[k].push_back(root->val);

        dep(root->left, k+1, sol);
        dep(root->right, k+1, sol);
    }

    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> sol;

        dep(root, 0, sol);

        return sol;
    }
};