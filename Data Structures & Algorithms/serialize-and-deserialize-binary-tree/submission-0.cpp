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

class Codec {
public:

    string serialize(TreeNode* root) {
        if(root == nullptr) return "";

        string sol;
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {
            TreeNode* x = q.front();
            q.pop();

            if(x == nullptr) {
                sol += "#,";
                continue;
            }

            sol += to_string(x->val) + ",";

            q.push(x->left);
            q.push(x->right);
        }

        return sol;
    }

    TreeNode* deserialize(string data) {
        if(data == "") return nullptr;

        stringstream ss(data);
        string x;

        getline(ss, x, ',');

        TreeNode* root = new TreeNode(stoi(x));

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {
            TreeNode* curr = q.front();
            q.pop();

            if(!getline(ss, x, ',')) break;

            if(x != "#") {
                curr->left = new TreeNode(stoi(x));
                q.push(curr->left);
            }

            if(!getline(ss, x, ',')) break;

            if(x != "#") {
                curr->right = new TreeNode(stoi(x));
                q.push(curr->right);
            }
        }

        return root;
    }
};
