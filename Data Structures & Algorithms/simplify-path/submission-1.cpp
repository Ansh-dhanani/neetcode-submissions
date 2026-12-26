class Solution {
   public:
    string simplifyPath(string path) {
        stack<string> ans;
        for (int i = 0; i < path.size(); i++) {
            if (path[i] == '/') {
                continue;
            }
            int j = i;
            while (j < path.size() && path[j] != '/') {
                j++;
            }

            string curr = path.substr(i, j - i);
            i = j;  

            if (curr == ".") {
                continue;
            } else if (curr == "..") {
                if (!ans.empty()) ans.pop();
            } else {
                ans.push(curr);
            }
        }
        string output = "";
        while (!ans.empty()) {
            string curr = ans.top();
            ans.pop();
            output = '/' + curr + output;
        }
        return (output == "") ? "/" : output;
    }
};