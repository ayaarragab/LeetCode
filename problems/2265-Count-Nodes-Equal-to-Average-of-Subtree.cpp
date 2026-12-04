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
    pair<int,int> _averageOfSubtree(TreeNode* root, int &num_of_nodes) {
        if(!root)
            return { 0, 0 };
        pair<int, int> l = _averageOfSubtree(root->left, num_of_nodes);
        pair<int, int> r = _averageOfSubtree(root->right, num_of_nodes);

        int sum = l.first + r.first + root->val;
        int count = l.second + r.second + 1;
        if(root->val == (sum / count))
            ++num_of_nodes;
        return { sum, count };
    }

    int averageOfSubtree(TreeNode* root) { 
        int num_of_nodes = 0;
        _averageOfSubtree(root, num_of_nodes);
        return num_of_nodes;
    }
};