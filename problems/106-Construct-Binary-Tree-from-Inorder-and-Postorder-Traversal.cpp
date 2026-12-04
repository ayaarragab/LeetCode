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
    TreeNode* _buildTree(vector<int>& postorder, int& postorder_index, vector<int>::iterator start, vector<int>::iterator end) {
        if(start == end || postorder_index < 0)
            return nullptr;
        
        TreeNode* root = new TreeNode(postorder[postorder_index]);
        auto split = start;

        for(auto it = start; it != end; ++it) {
            if(*it == postorder[postorder_index]){
                split = it;
                break;
            }
        }
        
        --postorder_index;
        root->right = _buildTree(postorder, postorder_index, split + 1, end);
        root->left = _buildTree(postorder, postorder_index, start, split);
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int post_index = postorder.size() - 1;
        return _buildTree(postorder, post_index, inorder.begin(), inorder.end());    
    }
};