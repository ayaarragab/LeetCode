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
    int findBottomLeftValue(TreeNode* root) {
        queue<TreeNode*> nodes_queue;
        nodes_queue.push(root);
        stack<int> first_in_levels;
        while(!nodes_queue.empty()) {
            int sz = nodes_queue.size();
            bool first_time = true;
            while(sz--) {
                TreeNode* curr = nodes_queue.front();
                nodes_queue.pop();
                if(first_time)
                    first_in_levels.push(curr->val);
                first_time = false;
                if(curr->left)
                    nodes_queue.push(curr->left);
                if(curr->right)
                    nodes_queue.push(curr->right);
            }
        }
        return first_in_levels.top();
    }
};