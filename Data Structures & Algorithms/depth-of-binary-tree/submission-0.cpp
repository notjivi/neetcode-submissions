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
    int kmax = 0;
    void maxde(TreeNode* root, int k){
        if(root->left == nullptr && root->right == nullptr){
            if(k>kmax){
                kmax = k;
            }
            return;
        }
        if(root->left != nullptr){
            maxde(root->left, k+1);
        }
        if(root->right != nullptr){
            maxde(root->right, k+1);
        }
        return;
    }
    int maxDepth(TreeNode* root) {
        if(root == nullptr){
            return 0;
        }
        maxde(root, 1);
        return kmax;
    }
};
