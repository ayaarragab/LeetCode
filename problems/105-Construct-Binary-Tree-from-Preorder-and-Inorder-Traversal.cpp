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
    TreeNode* _buildTree(vector<int>& preorder, int& preorder_index, vector<int>::iterator start, vector<int>::iterator end) {
        if(start == end || preorder_index >= preorder.size())
            return nullptr;
        
        TreeNode* root = new TreeNode(preorder[preorder_index]);
        auto split = start;

        for(auto it = start; it != end; ++it) {
            if(*it == preorder[preorder_index]){
                split = it;
                break;
            }
        }
        
        ++preorder_index;
        root->left = _buildTree(preorder, preorder_index, start, split);
        root->right = _buildTree(preorder, preorder_index, split + 1, end);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int pre_index = 0;
        return _buildTree(preorder, pre_index, inorder.begin(), inorder.end()); 
    }
};