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
    void helper(TreeNode* r, bool& ans, long long& prev) {
        if (!r) return;

        helper(r->left, ans, prev);

        if (r->val <= prev) {
            ans = false;
            return;
        }
        
        prev=r->val;
        helper(r->right, ans, prev);
    }

    bool isValidBST(TreeNode* root) {
        bool ans = true;
        long long prev = LLONG_MIN;
        helper(root, ans, prev);
        return ans;
    }
};
