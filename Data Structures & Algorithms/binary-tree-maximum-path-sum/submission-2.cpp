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
private:
    int maxPathHelper(TreeNode* root, int& ans){
        if(!root){
            return 0;
        }
        // return {maxPathSum, maxSumSoFar}
        int leftAns = maxPathHelper(root->left, ans);
        int rightAns = maxPathHelper(root->right, ans);
        int maxPathSum = root->val + max({0, leftAns, rightAns});
        ans = max({ans, maxPathSum, root->val + leftAns + rightAns});
        return maxPathSum;
    }
public:
    int maxPathSum(TreeNode* root) {
        int ans = INT_MIN;
        maxPathHelper(root, ans);
        return ans;
    }
};
