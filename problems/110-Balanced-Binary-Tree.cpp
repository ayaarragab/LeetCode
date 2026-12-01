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
    int _get_height(TreeNode* root, int curr_height = 0) {
        if(!root)
            return 0;
        ++curr_height;
        if(!root->left && !root->right)
            return curr_height;
        
        int l_h = _get_height(root->left, curr_height);
        int r_h = _get_height(root->right, curr_height);
        return max(l_h, r_h);
    }
    void traverse(TreeNode* root, bool &balanced) {
        if (!root)
            return;
        if (!balanced)
            return;
        
        int diff = _get_height(root->left) - _get_height(root->right);
        balanced = (abs(diff) == 1) || (diff == 0);
        
        traverse(root->left, balanced);
        traverse(root->right, balanced);
    }
    bool isBalanced(TreeNode* root) {
        if (!root)
            return true;
        bool balanced = true;
        traverse(root, balanced);
        return balanced;
    }
};