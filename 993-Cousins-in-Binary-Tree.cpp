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
    pair<int, TreeNode*> get_node_depth(TreeNode* root, int val, TreeNode* parent = nullptr, int depth = 0) {
        if(!root)
            return { INT_MIN, nullptr };
        
        if(root->val == val)
            return { depth, parent };
        ++depth;
        if(!parent)
            parent = root;
        
        auto left = get_node_depth(root->left, val, root, depth);
        
        if (left.first != INT_MIN)
            return left;
        auto right = get_node_depth(root->right, val, root, depth);
        
        return right;
    }
    bool isCousins(TreeNode* root, int x, int y) {
        if (!root)
            return false;
        pair<int, TreeNode* > depth_and_x = get_node_depth(root, x);
        pair<int, TreeNode* > depth_and_y = get_node_depth(root, y);

        return (depth_and_x.first == depth_and_y.first && depth_and_x.second != depth_and_y.second);
    }
};