/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    vector<int> postorderTraversal(TreeNode* root) {
        if (root == nullptr) return {};
        vector<int> r;
        stack<TreeNode*> st;
        st.push(root);
        TreeNode* ptr = nullptr;
        while (!st.empty()) {
            ptr = st.top();
            st.pop();
            r.push_back(ptr->val);
            if (ptr->left != nullptr) st.push(ptr->left);
            if (ptr->right != nullptr) st.push(ptr->right);
        }
        reverse(r.begin(), r.end());
        return r;
    }
};