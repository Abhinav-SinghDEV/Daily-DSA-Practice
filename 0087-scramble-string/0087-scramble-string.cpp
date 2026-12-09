class Solution {
public:
    int dp[31][31][31];

    bool solve(string &s1, string &s2, int i, int j, int len) {
        if (s1.substr(i, len) == s2.substr(j, len)) {
            return true;
        }

        if (dp[i][j][len] != -1) {
            return dp[i][j][len];
        }

        for (int k = 1; k < len; k++) {

            // Case 1: No swapping
            if (solve(s1, s2, i, j, k) &&
                solve(s1, s2, i + k, j + k, len - k)) {
                return dp[i][j][len] = true;
            }

            // Case 2: Swapping
            if (solve(s1, s2, i, j + len - k, k) &&
                solve(s1, s2, i + k, j, len - k)) {
                return dp[i][j][len] = true;
            }
        }

        return dp[i][j][len] = false;
    }

    bool isScramble(string s1, string s2) {
        memset(dp, -1, sizeof(dp));

        int n = s1.size();

        return solve(s1, s2, 0, 0, n);
    }
};