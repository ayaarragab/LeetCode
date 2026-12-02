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
    void dfs(TreeNode* root, map<int, int>& traversed_nodes) {
        if(!root)
            return;
        ++traversed_nodes[root->val];
        dfs(root->left, traversed_nodes);
        dfs(root->right, traversed_nodes);
    }
    vector<int> findMode(TreeNode* root) {
        map<int, int> traversed_nodes;
        vector<int> ans;
        dfs(root, traversed_nodes);
        int max_count = 0;
        for(auto [val, count]: traversed_nodes)
            max_count = max(max_count, count);
        for(auto [val, count]: traversed_nodes) {
            if(count == max_count)
                ans.push_back(val);
        }
        return ans;
    }
};