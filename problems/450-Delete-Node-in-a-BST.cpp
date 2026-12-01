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
	TreeNode* min_node(TreeNode* cur) {
		while (cur && cur->left)
			cur = cur->left;
		return cur;
	}
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(!root)
            return nullptr;
        else if(root->val > key)
            root->left = deleteNode(root->left, key);   
        else if(root->val < key)
            root->right = deleteNode(root->right, key);
        else {
            TreeNode* temp = root;
            if(!root->left && !root->right)
                return nullptr;
            else if(!root->right)
                root = root->left;
            else if(!root->left)
                root = root->right;
            else {
                TreeNode* successor = min_node(root->right);
                root->val = successor->val;
                root->right = deleteNode(root->right, root->val);
                temp = nullptr;
            }
            if(temp)
                delete temp;
        }
        return root;
    }
};