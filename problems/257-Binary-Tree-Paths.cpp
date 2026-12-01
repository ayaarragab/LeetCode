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
    void _binaryTreePaths(TreeNode* root, vector<string> &vec, string curr_path = "") {
        if(!root)
            return;
        curr_path += to_string(root->val);
        
        if (isLeaf(root)) {
            vec.push_back(curr_path);
            curr_path = "";
            return;
        }
        
        curr_path += "->";
        _binaryTreePaths(root->left, vec, curr_path);
        _binaryTreePaths(root->right, vec, curr_path);
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> vec;
        _binaryTreePaths(root, vec);
        return vec;
    }
};