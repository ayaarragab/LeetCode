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
    void swap_values(TreeNode* &greatest, TreeNode* &least) {
        int temp = least->val;
        least->val = greatest->val;
        greatest->val = temp;
    }
    void _recover(TreeNode* root, TreeNode* &prev_node, TreeNode* &first, TreeNode* &second) {
        if(!root)
            return;
        
        
        _recover(root->left, prev_node, first, second);
        
        if(prev_node && prev_node->val > root->val) {
            if(!first)
                first = prev_node;
            second = root;
        }
        
        prev_node = root;
        _recover(root->right, prev_node, first, second);
    }
    void recoverTree(TreeNode* root) {
        TreeNode* prev_node = nullptr, *first = nullptr, *second = nullptr;
        _recover(root, prev_node, first, second); 
        swap_values(first, second);
    }
};