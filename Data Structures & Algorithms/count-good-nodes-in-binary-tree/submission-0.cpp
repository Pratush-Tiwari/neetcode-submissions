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
    void rec(TreeNode* root, int& count, int maxi){
        if(root ==nullptr) return;
        if(root->val>=maxi){
            maxi=root->val;
            count++;
        }
        rec(root->left, count, maxi);
        rec(root->right, count, maxi);
    }
    int goodNodes(TreeNode* root) {
        int count=0;
        int maxi=INT_MIN;
        rec(root, count, maxi);
        return count;
    }
};
