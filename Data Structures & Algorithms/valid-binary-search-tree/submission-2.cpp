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
    bool rec(TreeNode* root, int maxi, int mini){
        if(root==nullptr) return true;
        if((root->left!=nullptr && root->left->val>=root->val ) || (root->left!=nullptr && root->left->val<=mini ) ) return false;
        if((root->right!=nullptr && root->right->val<=root->val) ||(root->right!=nullptr && root->right->val>=maxi)) return false;
        return rec(root->left, root->val, mini) && rec(root->right, maxi, root->val);
    }
    bool isValidBST(TreeNode* root) {
        int maxi=INT_MAX;
        int mini=INT_MIN;
        return rec(root, maxi, mini);
    }
};
