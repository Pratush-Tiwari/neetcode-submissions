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
    int kthSmallest(TreeNode* root, int k) {
        priority_queue<int, vector<int>, greater<int>> pq;
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()){
            int level=q.size();
            for(int i=0;i<level;i++){
                TreeNode* temp=q.front();
                q.pop();
                pq.push(temp->val);
                if(temp->left) q.push(temp->left);
                if(temp->right) q.push(temp->right);
            }
        }
        int a=0;
        while(k>0){
            a=pq.top();
            pq.pop();
            k--;
        }
        return a;
        
    }
};
