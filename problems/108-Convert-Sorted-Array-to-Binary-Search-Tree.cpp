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
    TreeNode* buildWithBinarySearch(vector<int>& nums, int in_start, int in_end) {
        if(in_start > in_end)
            return nullptr;

        int mid = (in_start + in_end) / 2;
        TreeNode* root = new TreeNode(nums[mid]);
        root->left = buildWithBinarySearch(nums, in_start, mid - 1);
        root->right = buildWithBinarySearch(nums, mid + 1, in_end);
        return root;
    }
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return buildWithBinarySearch(nums, 0, nums.size() - 1);   
    }
};