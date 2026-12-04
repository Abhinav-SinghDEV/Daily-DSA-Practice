class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        int i = 0;
        int ans = -1;

        while (i <= (n - 1) / 2) {
            if (s[i] == s[n - i - 1]) {
                ans = i;
                break;
            }

            i++;
        }

        return ans;
    }
};