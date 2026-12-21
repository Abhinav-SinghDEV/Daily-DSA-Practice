class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        unordered_set<string> visited;

        function<bool(int, int, int)> dfs = [&](int i, int j, int diff) {
            string key = to_string(i) + "," + to_string(j) + "," + to_string(diff);

            if (visited.count(key)) return false;
            visited.insert(key);

            if (i == s1.size() && j == s2.size()) {
                return diff == 0;
            }

            // Process digits in s1
            if (i < s1.size() && isdigit(s1[i])) {
                int num = 0;

                for (int k = i; k < s1.size() && isdigit(s1[k]); k++) {
                    num = num * 10 + (s1[k] - '0');

                    if (dfs(k + 1, j, diff + num)) return true;
                }
            }

            // Process digits in s2
            if (j < s2.size() && isdigit(s2[j])) {
                int num = 0;

                for (int k = j; k < s2.size() && isdigit(s2[k]); k++) {
                    num = num * 10 + (s2[k] - '0');

                    if (dfs(i, k + 1, diff - num)) return true;
                }
            }

            // Match letters when possible
            if (diff > 0 && j < s2.size() && isalpha(s2[j])) {
                if (dfs(i, j + 1, diff - 1)) return true;
            }

            if (diff < 0 && i < s1.size() && isalpha(s1[i])) {
                if (dfs(i + 1, j, diff + 1)) return true;
            }

            // Match both letters
            if (diff == 0 && i < s1.size() && j < s2.size() &&
                isalpha(s1[i]) && isalpha(s2[j]) && s1[i] == s2[j]) {
                if (dfs(i + 1, j + 1, 0)) return true;
            }

            return false;
        };

        return dfs(0, 0, 0);
    }
};