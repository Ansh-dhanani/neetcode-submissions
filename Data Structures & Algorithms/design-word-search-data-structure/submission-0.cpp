class WordDictionary {
private:
    struct TrieNode {
        TrieNode* children[26] = {nullptr};
        bool isEnd = false;
    };

    TrieNode* root;

    bool dfs(const string& word, int index, TrieNode* curr) {
        if (index == word.size()) {
            return curr->isEnd;
        }

        char c = word[index];

        if (c == '.') {
            for (int i = 0; i < 26; i++) {
                if (curr->children[i] != nullptr) {
                    if (dfs(word, index + 1, curr->children[i])) {
                        return true;
                    }
                }
            }
            return false;
        } else {
            int idx = c - 'a';
            if (curr->children[idx] == nullptr) {
                return false;
            }
            return dfs(word, index + 1, curr->children[idx]);
        }
    }

public:
    WordDictionary() {
        root = new TrieNode();
    }

    void addWord(const string& word) {
        TrieNode* trav = root;
        for (char c : word) {
            int idx = c - 'a';
            if (trav->children[idx] == nullptr) {
                trav->children[idx] = new TrieNode();
            }
            trav = trav->children[idx];
        }
        trav->isEnd = true;
    }

    bool search(const string& word) {
        return dfs(word, 0, root);
    }
};
