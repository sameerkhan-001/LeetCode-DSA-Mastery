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
    int helper(TreeNode* root, int& maxi) {
        if (root == NULL)
            return 0;

        int leftHt = helper(root->left, maxi);
        int rightHt = helper(root->right, maxi);

        maxi = max(maxi, (leftHt + rightHt));

        return max(leftHt, rightHt) + 1;
    }

    //Pattern :-> Postorder (left + right + root)
    int diameterOfBinaryTree(TreeNode* root) {
        int maxi = 0;

        helper(root, maxi);
        return maxi;
    }
};