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
    vector<double> averageOfLevels(TreeNode* root) {
        queue<TreeNode*> nodes_queue;
        vector<double> result;
        nodes_queue.push(root);
        while(!nodes_queue.empty()) {
            int sz = nodes_queue.size();
            int cp_sz = sz;
            double average = 0;
            while(cp_sz--) {
                TreeNode* curr = nodes_queue.front();
                nodes_queue.pop();
                average += curr->val;
                if(curr->left)
                    nodes_queue.push(curr->left);
                if(curr->right)
                    nodes_queue.push(curr->right);
            }
            average /= sz;
            result.push_back(average);

        }
        return result;
    }
};