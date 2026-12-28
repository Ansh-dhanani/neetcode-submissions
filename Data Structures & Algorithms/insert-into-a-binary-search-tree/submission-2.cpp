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
    void helper(TreeNode* r, int val) {
        if (r->val > val) {
            if (!r->left) {
                r->left = new TreeNode(val);
                return;
            }
            helper(r->left, val);
        } else {
            if (!r->right) {
                r->right = new TreeNode(val);
                return;
            }
            helper(r->right, val);
        }
    }

    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if (!root) return new TreeNode(val);
        helper(root, val);
        return root;
    }
};