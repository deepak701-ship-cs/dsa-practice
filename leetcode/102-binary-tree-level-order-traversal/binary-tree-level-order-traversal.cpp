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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> r;
        if (root == nullptr) return r;
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            int lvl_size = q.size();
            vector<int> t;
            t.reserve(lvl_size);
            for (int i = 0; i < lvl_size; i++) {
                TreeNode* ptr = q.front();
                q.pop();
                t.push_back(ptr->val);
                if (ptr->left != nullptr) q.push(ptr->left);
                if (ptr->right != nullptr) q.push(ptr->right);
            }
            r.push_back(move(t));
        }
        return r;
    }
};