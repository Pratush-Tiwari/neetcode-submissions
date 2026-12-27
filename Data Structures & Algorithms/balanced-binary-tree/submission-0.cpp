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
    int rec2(TreeNode* root){
        if(root==nullptr) return 0;
        return 1+max(rec2(root->left), rec2(root->right));
    }
    bool rec(TreeNode* root){
        if(root==nullptr) return true;
        bool check = rec(root->left) && rec(root->right);
        int lh=rec2(root->left);
        int rh=rec2(root->right);
        int c=0;
        if(lh>=rh) c=lh-rh;
        else c=rh-lh;

        return check && c<=1;
    }
    bool isBalanced(TreeNode* root) {
        return rec(root);
    }
};
