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
    int _minDepth(TreeNode* root, int currentPath = 0) {
        if(!root)
            return INT_MAX;
        currentPath += 1;
        if(!root->left && !root->right)
            return currentPath;
        int l = _minDepth(root->left, currentPath);
        int r = _minDepth(root->right, currentPath);
        return min(l, r);
    }
    int minDepth(TreeNode* root) {
        if (!root)
            return 0;
        return _minDepth(root);
    }
};