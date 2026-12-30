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

class Node{
public:
    int sum=0;
    int maxi=INT_MIN;
    int mini=INT_MAX;

    Node(int val,int mi,int ma){
        sum=val;
        mini=mi;
        maxi=ma;
    }
};

class Solution {
public:

    int maxi=0;

    Node* solution(TreeNode* root){
        if(!root) return new Node(0,INT_MAX,INT_MIN);
        auto l=solution(root->left);
        auto r=solution(root->right);
        if(l->maxi<root->val && root->val<r->mini){
            int sum=root->val+l->sum+r->sum;
            maxi=max(maxi,sum);
            return new Node(sum,min(l->mini,root->val),max(r->maxi,root->val));
        }
        return new Node(0,INT_MIN,INT_MAX);
    }

    int maxSumBST(TreeNode* root) {
        solution(root);
        return maxi;
    }
};