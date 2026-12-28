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
    bool same(TreeNode* root, TreeNode* subRoot){
        if(root==nullptr && subRoot==nullptr) return true;
        if(root!=nullptr && subRoot==nullptr) return false;
        if(root==nullptr && subRoot!=nullptr) return false;
        if(root->val != subRoot->val) return false;
        return same(root->left, subRoot->left) && same(root->right,subRoot->right);
    }
    bool rec(TreeNode* root, TreeNode* subRoot){
        bool firstcheck = same(root, subRoot);
        if(root==nullptr && subRoot==nullptr) return true;
        if(root!=nullptr && subRoot==nullptr) return false;
        if(root==nullptr && subRoot!=nullptr) return false;
        bool leftcheck = rec(root->left, subRoot);
        bool rightcheck = rec(root->right, subRoot);
        return leftcheck || rightcheck || firstcheck;
        
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        return rec(root,subRoot);
    }
};
