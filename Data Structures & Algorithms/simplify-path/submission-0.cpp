class Solution {
   public:
    string simplifyPath(string path) {
        stack<string> ans;
        for (int i = 0; i < path.size(); i++) {
            if (path[i] == '/') {
                continue;
            } else if (path[i] == '.') {
                if (i < path.size() - 1 && path[i + 1] == '.') {
                    if (i < path.size() - 2 && path[i + 2] == '.') {
                        int j = i;
                        string curr = "";
                        while (j < path.size() && path[j] == '.') {
                            curr += '.';
                        }
                        ans.push(curr);
                        i = j;
                    } else {
                        if (!ans.empty()) {
                            ans.pop();
                        }
                    }
                }
            } else {
                int j = i;
                string curr = "";
                while (j < path.size() && path[j] != '/') {
                    curr += path[j];
                    j++;
                }
                ans.push(path.substr(i, j - i));
                i = j;
            }
        }
        string output = "";
        while (!ans.empty()) {
            string curr = ans.top();
            ans.pop();
            output = '/' + curr + output;
        }
        return (output=="")?"/":output;
    }
};