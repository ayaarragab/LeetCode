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
    bool isCompleteTree(TreeNode* root) {
        queue<TreeNode*> nodes;
        nodes.push(root);
        bool stopped = false;
        while(!nodes.empty()) {
            TreeNode* curr = nodes.front();
            nodes.pop();

            if(!curr) {
                stopped = true;
                continue;
            }
            if(stopped)
                return false;
            nodes.push(curr->left);
            nodes.push(curr->right);
        }
        return true;
    }
};