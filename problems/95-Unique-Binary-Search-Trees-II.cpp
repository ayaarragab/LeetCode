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
    int factorial(int num) {
        if(num == 1 || num == 0)
            return 1;
        return num * factorial(num - 1);
    }
    int catlan_number(int num) {
        return (factorial(2 * num)/(factorial(num + 1)*factorial(num)));
    }
    TreeNode* build_from_preorder(const vector<int>& preorder, int &preorder_index, vector<int>::iterator start, vector<int>::iterator end) {
        if(start == end || preorder_index >= preorder.size())
            return nullptr;

        TreeNode* root = new TreeNode(preorder[preorder_index]);

        auto split = end;
        for(auto it = start; it != end; ++it) {
            if(*it > preorder[preorder_index]) {
                split = it;
                break;
            }
        }
        ++preorder_index;

        root->left = build_from_preorder(preorder, preorder_index, start + 1, split);
        root->right = build_from_preorder(preorder, preorder_index, split, end);

        return root;
    }
    vector<vector<int>> generate_preorders(int start, int end) {
        if(start > end)
            return {{}};
        vector<vector<int>> res;
        for(int root = start; root <= end; ++root) {
            auto left = generate_preorders(start, root - 1);
            auto right = generate_preorders(root + 1, end);
            for(vector<int> l: left) {
                for(vector<int> r: right) {
                    vector<int> vec = { root };
                    vec.insert(vec.end(), l.begin(), l.end());
                    vec.insert(vec.end(), r.begin(), r.end());
                    res.push_back(vec);
                }
            }
        }
        return res;
    }
    vector<TreeNode*> generateTrees(int n) {
        vector<vector<int>> preorders;
        vector<TreeNode*> roots;
        preorders = generate_preorders(1, n);
        for(vector<int> p: preorders) {
            int idx = 0;
            roots.push_back(build_from_preorder(p, idx, p.begin(), p.end()));
        }
        return roots;
    }
};