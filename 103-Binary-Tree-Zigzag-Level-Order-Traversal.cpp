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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
       vector<vector<int>> vec;
       if (!root)
            return vec;
       deque<TreeNode*> d;
       vector<int> values;
       d.push_back(root);
       bool direction_forward = true;
       while(!d.empty()) {
        int dsize = d.size();
        while(dsize--) {
            if(direction_forward) {
                TreeNode* curr = d.front();
                values.push_back(curr->val);
                d.pop_front();
                if(curr->left)
                    d.push_back(curr->left);
                if(curr->right)
                    d.push_back(curr->right);
            } else {
                TreeNode* curr = d.back();
                values.push_back(curr->val);
                d.pop_back();
                if(curr->right)
                    d.push_front(curr->right);
                if(curr->left)
                    d.push_front(curr->left);
            }
        }
        vec.push_back(values);
        values.clear();
        direction_forward = !direction_forward;
       }
       return vec;
    }
};