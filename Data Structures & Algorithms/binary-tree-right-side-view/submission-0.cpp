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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> output;
        if(root){
            queue<TreeNode*> q;
            q.push(root);
            while(!q.empty()){
                vector<int> temp;
                int sz = q.size();
                while(sz-- > 0){
                    TreeNode* curr = q.front();
                    q.pop();
                    if(sz==0){
                        output.push_back(curr->val);    
                    }
                    if(curr->left){
                        q.push(curr->left);
                    }
                    if(curr->right){
                        q.push(curr->right);
                    }
                }
            }
        }
        return output;
    }
};
