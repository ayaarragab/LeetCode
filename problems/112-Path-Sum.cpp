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
  bool _is_leaf(TreeNode* node) {
    return !node->left && !node->right;
  }
  bool _have_path_sum_eq_target(TreeNode *root, int targetSum, int currentSum = 0) {
    if (!root)
      return false;
    currentSum += root->val;
    if (_is_leaf(root))
      return currentSum == targetSum;
    
    return _have_path_sum_eq_target(root->left, targetSum, currentSum) || _have_path_sum_eq_target(root->right, targetSum, currentSum);
  }
    bool hasPathSum(TreeNode* root, int targetSum) {
        return _have_path_sum_eq_target(root, targetSum);
    }
};