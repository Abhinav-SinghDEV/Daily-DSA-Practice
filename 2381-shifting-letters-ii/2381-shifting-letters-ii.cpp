class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n = s.size();
        vector<int> diff(n + 1, 0);

        for (auto &it : shifts) {
            int start = it[0];
            int end = it[1];
            int dir = it[2];

            if (dir == 1) {
                diff[start]++;
                diff[end + 1]--;
            }
            else {
                diff[start]--;
                diff[end + 1]++;
            }
        }

        int sum = 0;

        for (int i = 0; i < n; i++) {
            sum += diff[i];

            int shift = sum % 26;

            s[i] = 'a' + (s[i] - 'a' + shift + 26) % 26;
        }

        return s;
    }
};