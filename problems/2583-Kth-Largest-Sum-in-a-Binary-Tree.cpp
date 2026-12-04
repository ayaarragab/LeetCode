/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     long long val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(long long x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(long long x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    long long kthLargestLevelSum(TreeNode* root, long long k) {
        queue<TreeNode*> nodes_queue;
        nodes_queue.push(root);
        vector<long long> sum_levels;
        long long sum;
        long long maximum = -1;
        while(!nodes_queue.empty()) {
            long long sz = nodes_queue.size();
            sum = 0;
            while(sz--) {
                TreeNode* curr = nodes_queue.front();
                nodes_queue.pop();
                sum += curr->val;
                if(curr->left)
                    nodes_queue.push(curr->left);
                if(curr->right)
                    nodes_queue.push(curr->right);
            }
            sum_levels.push_back(sum);
        }
        sort(sum_levels.begin(), sum_levels.end(), greater<>());

        for(long long i = 0; k <= sum_levels.size() && i < sum_levels.size() && i < k; ++i)
            maximum = sum_levels[i];
        return maximum;
    }
};