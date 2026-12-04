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
    int max_height(TreeNode* root) {
        if(!root)
            return 0;
        int l = max_height(root->left);
        int r = max_height(root->right);
        return 1 + max(l, r);
    }
    void _deepestLeavesSum(TreeNode* root, int tree_h, int current_height, int &sum) {
        if(!root)
            return;
        
        if(current_height == tree_h)
            sum += root->val;
                
        _deepestLeavesSum(root->left, tree_h, current_height + 1, sum);
        _deepestLeavesSum(root->right, tree_h, current_height + 1, sum);
    }
    int deepestLeavesSum(TreeNode* root) {
        int sum = 0;
        int tree_h = max_height(root);
        _deepestLeavesSum(root, tree_h, 1, sum);
        return sum;
    }
};