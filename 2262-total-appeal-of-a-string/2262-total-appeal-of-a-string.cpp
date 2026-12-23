class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        long long ans = 0;
        vector<int> last(26, -1);

        long long sum = 0;

        for(int i = 0; i < n; i++) {
            int c = s[i] - 'a';

            sum += i - last[c];

            ans += sum;

            last[c] = i;
        }

        return ans;
    }
};