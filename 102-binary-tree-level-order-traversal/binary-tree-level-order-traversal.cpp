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
    // Pattern :-> Queue + Level Order Traversal using BFS
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if (root == NULL) // empty tree
            return ans;

        queue<TreeNode*> q;
        q.push(root); // start from root

        while (!q.empty()) {
            int size = q.size(); // Total numbers of nodes in current level
            vector<int> level;

            // process current level
            for (int i = 0; i < size; i++) {
                TreeNode* node = q.front();
                q.pop();

                // push next level nodes
                if (node->left != NULL)
                    q.push(node->left);
                if (node->right != NULL)
                    q.push(node->right);

                level.push_back(node->val); // store value
            }
            ans.push_back(level); // store current level
        }
        return ans;
    }
};