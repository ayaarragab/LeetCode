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
    int get_average(TreeNode* root, int &n, int &sum) {
        if(!root)
            return 0;
        ++n;
        sum += root->val;  
        get_average(root->left, n, sum);
        get_average(root->right, n, sum); 
        return sum / n;
    }

    int _averageOfSubtree(TreeNode* root, int &num_of_nodes) {
        if(!root)
            return num_of_nodes;
        int n = 0;
        int sum = 0;
        int avg = get_average(root, n, sum);
        if(avg == root->val)
            ++num_of_nodes;
        _averageOfSubtree(root->left, num_of_nodes);
        _averageOfSubtree(root->right, num_of_nodes);
        return num_of_nodes;    
    }

    int averageOfSubtree(TreeNode* root) { 
        if(!root)
            return 0;
        int num_nodes = 0;
        return _averageOfSubtree(root, num_nodes);
    }
};