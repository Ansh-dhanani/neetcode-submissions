class Solution {
   public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        if (wordList.size() == 0) return 0;
        if (find(wordList.begin(), wordList.end(), endWord) == wordList.end()) return 0;
        unordered_map<string, vector<string>> mp;
        for (auto word : wordList) {
            string pattern = word;
            for (int i = 0; i < word.size(); i++) {
                pattern[i] = '*';
                mp[pattern].push_back(word);
            }
        }
        for (int i = 0; i < endWord.size(); i++) {
            string pattern = endWord;
            for (int j = 0; j < endWord.size(); j++) {
                pattern[j] = '*';
                mp[pattern].push_back(endWord);
            }
        }
        unordered_map<string, bool> visited;
        queue<string> q;
        q.push(beginWord);
        int level = 1;
        while (!q.empty()) {
            int sz = q.size();
            for (int k = 0; k < sz; k++) {
                string curr = q.front();
                q.pop();
                visited[curr] = true;
                for (int i = 0; i < curr.size(); i++) {
                    string pattern = curr;
                    pattern[i] = '*';
                    for (auto next : mp[pattern]) {
                        if (visited[next] == true) {
                            continue;
                        }
                        if (next == endWord) return level;
                        if (next == curr) {
                            continue;
                        }
                        q.push(next);
                    }
                }
            }
            level++;
        }
        return 0;
    }
};
