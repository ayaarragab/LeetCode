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
    void _getMinimumDifference(TreeNode* root, vector<int>& inorder_traversal) {
        if(!root)
            return;
        _getMinimumDifference(root->left, inorder_traversal);
        inorder_traversal.push_back(root->val);
        _getMinimumDifference(root->right, inorder_traversal);
    }
    int getMinimumDifference(TreeNode* root) {
        vector<int> inorder_traversal;
        _getMinimumDifference(root, inorder_traversal);

        int minimumDiff = INT_MAX;
        for(int i = 0; i < inorder_traversal.size() - 1; ++i)
            minimumDiff = min(inorder_traversal[i + 1] - inorder_traversal[i], minimumDiff);
        return minimumDiff;
    }
};