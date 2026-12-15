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

    unordered_map<string,int>mpp;
    vector<TreeNode*>ans;

    string tostring(TreeNode* root){
        if(!root) return "NULL";
        string left=tostring(root->left);
        string right=tostring(root->right);
        string str=to_string(root->val)+"("+left+")"+"("+right+")";
        mpp[str]++;
        if(mpp[str]==2) ans.emplace_back(root);
        return str;
    }

    vector<TreeNode*> findDuplicateSubtrees(TreeNode* root) {
        tostring(root);
        return ans;
    }
};