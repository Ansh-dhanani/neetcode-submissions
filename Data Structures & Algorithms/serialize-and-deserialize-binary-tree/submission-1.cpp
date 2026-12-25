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

class Codec {
   public:
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if (!root) return "";
        queue<TreeNode*> q;
        q.push(root);
        string ans = "";
        while (!q.empty()) {
            TreeNode* curr = q.front();
            q.pop();
            if (curr == nullptr) {
                ans += "N%";
            } else {
                ans = ans + to_string(curr->val) + "%";
                q.push(curr->left);
                q.push(curr->right);
            }
        }
        while (ans.size() >= 2 && ans.substr(ans.size() - 2) == "N%") {
            ans.resize(ans.size() - 2);
        }
        return ans;
    }

    TreeNode* deserialize(string data) {
        if (data.empty() || data[0] == 'N' || data[0] == '%') return nullptr;
        queue<TreeNode*> q;
        stringstream ss(data);  //  1  2  3  N  N  4  5
        string token;
        getline(ss, token, '%');
        int r = stoi(token);
        TreeNode* root = new TreeNode(r);
        q.push(root);
        bool left = true;
        while (getline(ss, token, '%')) {
            TreeNode* curr = nullptr;
            if (token != "N") {
                int val = stoi(token);
                curr = new TreeNode(val);
            }
            if (left) {
                q.front()->left = curr;
            } else {
                q.front()->right = curr;
                q.pop();
            }
            if (curr != nullptr) {
                q.push(curr);
            }
            left = !left;
        }
        return root;
    }
};
