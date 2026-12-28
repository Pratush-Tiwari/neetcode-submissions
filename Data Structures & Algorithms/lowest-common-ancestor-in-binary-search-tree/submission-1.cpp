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
    void rec(TreeNode* root, TreeNode* p, TreeNode* q, TreeNode*& ans){
        if (root==nullptr) return;
        else if(root->val >=p->val && root->val <=q->val) ans=root;
        else if(root->val > p->val && root->val > q->val) rec(root->left, p, q, ans);
        else if(root->val < p->val && root->val < q->val) rec(root->right, p, q, ans);

    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* ans=root;
        if(p->val > q->val) rec(root, q, p, ans);
        else rec(root, p, q, ans);
        return ans;
    }
};
