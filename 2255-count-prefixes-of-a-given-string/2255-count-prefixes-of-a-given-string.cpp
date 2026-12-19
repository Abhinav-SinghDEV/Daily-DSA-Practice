class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int n = words.size();
        int ans = 0;

        for(int i = 0; i < n; i++) {
            string temp = "";

            for(char c : words[i]) {
                temp += c;

                if(temp == s.substr(0, temp.size())) {
                    if(temp.size() == words[i].size()) {
                        ans++;
                    }
                }
                else {
                    break;
                }
            }
        }

        return ans;
    }
};