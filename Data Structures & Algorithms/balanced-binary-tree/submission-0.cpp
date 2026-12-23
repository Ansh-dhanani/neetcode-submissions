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
    int helper(TreeNode* root,int curr){
        if(!root) return 0;

        int left=helper(root->left,curr);
        int right=helper(root->right,curr);

        curr=left-right;
        if(curr>1 || curr<-1) return 10000;
        return 1+curr;
    }

    bool isBalanced(TreeNode* root) {
        int ans=helper(root,0);
        if(ans>-2 && ans<2) return true;
        return false;
    }
};
