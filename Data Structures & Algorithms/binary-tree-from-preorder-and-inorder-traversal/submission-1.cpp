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
    TreeNode* rec(queue<int>& q, int start, int end,
                  const unordered_map<int, int>& mp) {
        if (start > end || q.empty()) {
            return nullptr;
        }

        int elem = q.front();
        int ind = mp.at(elem);
        if (ind < start || ind > end) {
            return nullptr;
        }

        q.pop();
        TreeNode* root = new TreeNode(elem);
        root->left = rec(q, start, ind - 1, mp);
        root->right = rec(q, ind + 1, end, mp);
        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n = inorder.size();
        queue<int> q;
        unordered_map<int, int> mp;

        for (int i = 0; i < n; ++i) {
            q.push(preorder[i]);
            mp[inorder[i]] = i;
        }

        return rec(q, 0, n - 1, mp);
    }
};
