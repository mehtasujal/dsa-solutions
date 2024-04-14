/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

int sumOfLeftLeaves(struct TreeNode* root) {
    if (!root) {
        return 0;
    }
    
    int leftSum = 0;
    if (root->left && !root->left->left && !root->left->right) {
        leftSum = root->left->val;
    }
    
    return leftSum + sumOfLeftLeaves(root->left) + sumOfLeftLeaves(root->right);
}
