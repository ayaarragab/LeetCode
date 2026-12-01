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
    string serialize_canonical(TreeNode* root) {
        string repr = ("(" + to_string(root->val));
        string lrepr = "()";
        string rrepr = "()";
        if(root->left)
            lrepr = ("(" + serialize_canonical(root->left) + ")");
        if(root->right)
            rrepr = ("(" + serialize_canonical(root->right) + ")");
        if(rrepr > lrepr)
            repr += (lrepr + rrepr + ")");
        else
            repr += (rrepr + lrepr + ")");
        return repr;
    }
    bool flipEquiv(TreeNode* root1, TreeNode* root2) {
        if(!root1 && !root2)
            return true;
        if((root1 && !root2) || (!root1 && root2))
            return false;
        return serialize_canonical(root1) == serialize_canonical(root2);
    }
};