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
//     int kthSmallest(TreeNode* root, int k) {
//         priority_queue<int, vector<int>, greater<int>> pq;
//         queue<TreeNode*> q;
//         q.push(root);

//         while(!q.empty()){
//             int level=q.size();
//             for(int i=0;i<level;i++){
//                 TreeNode* temp=q.front();
//                 q.pop();
//                 pq.push(temp->val);
//                 if(temp->left) q.push(temp->left);
//                 if(temp->right) q.push(temp->right);
//             }
//         }
//         int a=0;
//         while(k>0){
//             a=pq.top();
//             pq.pop();
//             k--;
//         }
//         return a;
//     }
// };

// class Solution {
// public:
//     void rec(TreeNode* root, queue<int> &q){
//         if(root==nullptr) return;
//         rec(root->left, q);
//         q.push(root->val);
//         rec(root->right,q);
//     }
//     int kthSmallest(TreeNode* root, int k) {
//        queue<int> q;
//        rec(root, q);
//        int a=0;

//        while(k>0){
//         a=q.front();
//         q.pop();
//         k--;
//        }
//        return a;
//     }
// };

class Solution {
public:
    void rec(TreeNode* root, int& k, int& ans){
        if(root==nullptr) return;
        rec(root->left, k, ans);
        k--;
        if(k==0) ans=root->val;
        rec(root->right, k, ans);
    }
    int kthSmallest(TreeNode* root, int k) {
       int ans=0;
       rec(root, k, ans);
       return ans;
    }
};

// class Solution {
// public:
//     void rec(TreeNode* root, queue<int> &q){
       
//     }
//     int kthSmallest(TreeNode* root, int k) {
//        stack<int> st;
//        st.push(root->val);
//        while(!st.empty()){
        
//        }
       
//     }
// };
