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
    void recursion(TreeNode* &root){
        if(!root) return;

        if(!root->left && !root->right) return;

        if(!root->right && root->left){
            root->right=root->left;
            root->left=nullptr;
        }

        if(!root->left && root->right){
            root->left=root->right;
            root->right=nullptr;
        }

        if(root->left && root->right){
            TreeNode* temp=root->left;
            root->left=root->right;
            root->right=temp;
        }
        recursion(root->left);
        recursion(root->right);
    }

    TreeNode* invertTree(TreeNode* root) {
        TreeNode *head=root;
        recursion(head);
        return root;
    }
};
