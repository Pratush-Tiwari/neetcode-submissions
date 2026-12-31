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
    int rec(TreeNode* root, int& maxi){
        if(root==nullptr) return 0;
        int a = rec(root->left, maxi);
        int b = rec(root->right, maxi);
        maxi=max(maxi, a + b + root->val);
        return max(max(a,b) + root->val,0);
    }
    int maxPathSum(TreeNode* root) {
        if(root==nullptr) return 0;
        int maxi=root->val;
        int sum=0;
        rec(root, maxi);
        return maxi;
    }
};
