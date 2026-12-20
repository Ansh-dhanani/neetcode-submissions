class Trie {
   public:
    Trie* next[26] = {};
    bool stop = false;

    Trie() {
        stop = false;
        for (int i = 0; i < 26; i++) {
            next[i] = nullptr;
        }
    }

    void insert(Trie* root, string s) {
        Trie* it = root;
        for (int i = 0; i < s.size(); i++) {
            char idx = s[i] - 'a';
            if (it->next[idx] == nullptr) {
                it->next[idx] = new Trie();
            }
            it = it->next[idx];
        }
        it->stop = true;
    }
};
class Solution {
   public:
    void dfs(vector<vector<char>>& board, Trie* it, int i, int j, vector<string>& ans, string curr,
             int& n, int& m) {
        if (board[i][j] == '&') {
            return;
        }
        if (it->stop == true) {
            ans.push_back(curr);
            it->stop = false;
        }
        int c = board[i][j] - 'a';
        board[i][j] = '&';
        if (i < n - 1) {
            if (board[i + 1][j] - 'a' == '&') return;
            if (it->next[board[i + 1][j] - 'a'] != nullptr) {
                curr.push_back(board[i + 1][j]);
                dfs(board, it->next[board[i + 1][j] - 'a'], i + 1, j, ans, curr, n, m);
                curr.pop_back();
            }
        }
        if (j < m - 1) {
            if (board[i][j + 1] - 'a' == '&') return;
            if (it->next[board[i][j + 1] - 'a'] != nullptr) {
                curr.push_back(board[i][j + 1]);
                dfs(board, it->next[board[i][j + 1] - 'a'], i, j + 1, ans, curr, n, m);
                curr.pop_back();
            }
        }
        if (i > 0) {
            if (board[i - 1][j] - 'a' == '&') return;
            if (it->next[board[i - 1][j] - 'a'] != nullptr) {
                curr.push_back(board[i - 1][j]);
                dfs(board, it->next[board[i - 1][j] - 'a'], i - 1, j, ans, curr, n, m);
                curr.pop_back();
            }
        }
        if (j > 0) {
            if (board[i][j - 1] - 'a' == '&') return;
            if (it->next[board[i][j - 1] - 'a'] != nullptr) {
                curr.push_back(board[i][j - 1]);
                dfs(board, it->next[board[i][j - 1] - 'a'], i, j - 1, ans, curr, n, m);
                curr.pop_back();
            }
        }
        board[i][j] = c + 'a';
    }

    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        Trie* root = new Trie();
        vector<string> ans;
        int n = board.size();
        int m = board[0].size();
        for (auto w : words) {
            root->insert(root, w);
        }
        Trie* it = root;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (board[i][j] == '&') {
                    continue;
                }
                if (it->next[board[i][j] - 'a'] != nullptr) {
                    string curr = "";
                    curr.push_back(board[i][j]);
                    dfs(board, it->next[board[i][j] - 'a'], i, j, ans, curr, n, m);
                }
            }
        }
        return ans;
    }
};
