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

    unordered_set<int>st;
    vector<TreeNode*>ans;

    TreeNode* dfs(TreeNode* root,bool isroot){
        if(!root){
            return nullptr;
        }
        bool deleted=st.contains(root->val);

        if(isroot && !deleted){
            ans.emplace_back(root);
        }
        root->left=dfs(root->left,deleted);
        root->right=dfs(root->right,deleted);
        
        return (deleted)?nullptr:root;
    }

    vector<TreeNode*> delNodes(TreeNode* root, vector<int>& to_delete) {
        for(int &x:to_delete) st.insert(x);
        dfs(root,true);
        return ans;
    }
};