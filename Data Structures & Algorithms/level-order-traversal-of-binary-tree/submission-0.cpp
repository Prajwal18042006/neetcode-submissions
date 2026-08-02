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
        vector<vector<int>>resh;
        if(root==NULL){
            return resh;
        }
        queue<TreeNode*>pp;
        pp.push(root);
        while(!pp.empty()){
            int n=pp.size();
            vector<int>praj;
            for(int i=0;i<n;i++){
                TreeNode* node=pp.front();
                pp.pop();
                praj.push_back(node->val);
                if(node->left){
                    pp.push(node->left);
                }
                if(node->right){
                    pp.push(node->right);
                }

            }
            resh.push_back(praj);
            praj.clear();
        }
        return resh;
    }
};
