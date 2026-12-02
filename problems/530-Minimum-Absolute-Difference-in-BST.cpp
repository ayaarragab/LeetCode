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
    void _getMinimumDifference(TreeNode* root, int &absMin, int &prev, bool &first_time) {
        if(!root)
            return;
        _getMinimumDifference(root->left, absMin, prev, first_time);
        if(!first_time)
            absMin = min(absMin, root->val - prev);
        prev = root->val;
        first_time = false;
        _getMinimumDifference(root->right, absMin, prev, first_time);
    }
    int getMinimumDifference(TreeNode* root) {
        int absMin = INT_MAX;
        int prev = -1;
        bool first_time = true;
        _getMinimumDifference(root, absMin, prev, first_time);
        return absMin;
    }
};