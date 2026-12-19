class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        string temp = "";

        for(string c : words) {
            temp += c;

            if(temp == s) return true;

            if(temp.size() > n) return false;
        }

        return false;
    }
};