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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> right;
        queue<TreeNode*> q;
        if (root == nullptr)
            return right;
        q.push(root);
        while (!q.empty()) {
            stack<int> level;
            int n = q.size();
            for (int i = 0; i < n; i++) {
                TreeNode* node = q.front();
                q.pop();
                level.push(node->val);

                if (node->left) {
                    q.push(node->left);
                }
                if (node->right)
                    q.push(node->right);
            }
            right.push_back(level.top());
        }

        return right;
    }
};