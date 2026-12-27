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
    int heig(TreeNode* root){
        if(root==nullptr) return 0;
        return 1+max(heig(root->left),heig(root->right));
    }

    void rec(TreeNode* root, int& maxi){
        if(root==nullptr) return;
        int total = heig(root->left)+heig(root->right);
        maxi=max(maxi,total);
        rec(root->left,maxi);
        rec(root->right,maxi);
    }

    int diameterOfBinaryTree(TreeNode* root) {
        int maxi=0;
        rec(root, maxi);
        return maxi; 
    }
};
