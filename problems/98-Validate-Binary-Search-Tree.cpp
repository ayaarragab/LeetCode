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
    bool isLeaf(TreeNode* root) {
        return (!root->left && !root->right);
    }
    bool _validBST(TreeNode* root, long long minVal = LLONG_MIN, long long maxVal = LLONG_MAX) {
        if(!root)
            return true;
        if(root->val >= maxVal || root->val <= minVal)
            return false;
        
        bool leftIsBST = _validBST(root->left, minVal, root->val);
        bool rightIsBST = _validBST(root->right, root->val, maxVal);
        
        return leftIsBST && rightIsBST;
    }
    bool isValidBST(TreeNode* root) {
        if (isLeaf(root))
            return true;
        return _validBST(root);
    }
};