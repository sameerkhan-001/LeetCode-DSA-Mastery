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
    TreeNode* insertIntoBST(TreeNode* root, int val) {

        if(root == NULL) return new TreeNode(val);

        TreeNode* curr = root;

        while(curr->val < val && curr->right != NULL || curr->val > val && curr->left != NULL) {
            
            if(curr->val < val) {
                curr = curr->right;
            }else {
                curr = curr->left;
            }
        }

        if(curr->val < val) {
            curr->right = new TreeNode(val);
        }else {
            curr->left = new TreeNode(val);
        }

        return root;
    }
};