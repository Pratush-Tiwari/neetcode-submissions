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

// class Solution {
// public:
//     void height(TreeNode* root, int& maxi, int level){
//         if(root==nullptr) return;
//         maxi=max(maxi, level+1);
//         height(root->left, maxi, level+1);
//         height(root->right, maxi, level+1);
//     }
//     void rec(TreeNode* root, vector<vector<int>>& ans, int level){
//         if(root==nullptr) return;
//         ans[level-1].push_back(root->val);
//         rec(root->left, ans, level+1);
//         rec(root->right, ans, level+1);
//     }
//     vector<int> rightSideView(TreeNode* root) {
//         int maxi=0;
//         height(root, maxi, 0);
//         vector<vector<int>> ans(maxi);
//         rec(root, ans, 1);
//         vector<int> vp;
//         int n=ans.size();
//         for(int i=0;i<n;i++){
//             int m=ans[i].size();
//             vp.push_back(ans[i][m-1]);
//         }
//         return vp;
//     }
// };


class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ans;
        if(root==nullptr) return ans;
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()){
            int level=q.size();
            for(int i=0;i<level;i++){
                TreeNode* temp=q.front();
                q.pop();
                if(i==level-1) ans.push_back(temp->val);
                if(temp->left) q.push(temp->left);
                if(temp->right) q.push(temp->right);
            }
        }
        return ans;
    }
};
