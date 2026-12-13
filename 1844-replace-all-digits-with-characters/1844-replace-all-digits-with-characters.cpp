class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();

        for(int i = 1; i < n; i += 2) {
            int x = s[i] - '0';
            char c = s[i-1] + x;
            s[i] = c;
        }

        return s;
    }
};