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
private:
    TreeNode* deserializeHelper(string& data, int& idx){
        if(idx >= data.size()){
            return NULL;
        }
        string curr = "";
        while(idx < data.size() and data[idx] != ','){
            curr.push_back(data[idx++]);
        }
        if(curr == "null"){
            return NULL;
        }
        TreeNode* root = new TreeNode(stoi(curr));
        idx++;
        root->left = deserializeHelper(data, idx);
        idx++;
        root->right = deserializeHelper(data, idx);
        return root;
    }
public:
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if(!root){
            return "null";
        }
        string leftAns = serialize(root->left);
        string rightAns = serialize(root->right);
        string curr = to_string(root->val);
        return curr + "," + leftAns + "," + rightAns;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        int idx = 0;
        return deserializeHelper(data, idx);
    }
};
