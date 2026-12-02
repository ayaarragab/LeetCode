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
    int _kth(TreeNode* root, int k, int &counter) {
        if(!root)
            return -1;
        int rval, lval;
        lval = _kth(root->left, k, counter);
        ++counter;
        if(counter == k)
            return root->val;
        else
            rval = _kth(root->right, k, counter);
        return lval != -1 ? lval : rval;
    }
    int kthSmallest(TreeNode* root, int k) {
        int counter = 0;
        return _kth(root, k, counter);     
    }
};