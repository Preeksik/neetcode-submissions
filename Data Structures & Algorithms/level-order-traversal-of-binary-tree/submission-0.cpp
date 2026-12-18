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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> odp;
        if(root == nullptr) return odp;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            int ile = q.size();
            vector<int> row;
            for(int i = 0; i < ile; i++){
                TreeNode* curr = q.front(); q.pop();
                row.push_back(curr->val);
                if(curr->left != nullptr) q.push(curr->left);
                if(curr->right != nullptr) q.push(curr->right);
            }
            odp.push_back(row);
        }
        return odp;
    }
};
