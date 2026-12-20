class Solution {
public:
    const int mod = 1e9 + 7;

    int totalStrength(vector<int>& strength) {
        int n = strength.size();

        vector<int> left(n), right(n);
        stack<int> st;

        for(int i = 0; i < n; i++) {
            while(!st.empty() && strength[st.top()] >= strength[i]) {
                st.pop();
            }

            left[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        while(!st.empty()) st.pop();

        for(int i = n - 1; i >= 0; i--) {
            while(!st.empty() && strength[st.top()] > strength[i]) {
                st.pop();
            }

            right[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        vector<long long> prefix(n + 1, 0);
        vector<long long> prefix2(n + 2, 0);

        for(int i = 0; i < n; i++) {
            prefix[i + 1] = (prefix[i] + strength[i]) % mod;
        }

        for(int i = 0; i <= n; i++) {
            prefix2[i + 1] = (prefix2[i] + prefix[i]) % mod;
        }

        long long ans = 0;

        for(int i = 0; i < n; i++) {
            long long l = left[i];
            long long r = right[i];

            long long leftSum =
                (prefix2[i + 1] - prefix2[l + 1] + mod) % mod;

            long long rightSum =
                (prefix2[r + 1] - prefix2[i + 1] + mod) % mod;

            long long total =
                ((i - l) * rightSum % mod -
                 (r - i) * leftSum % mod + mod) % mod;

            ans = (ans + strength[i] * total % mod) % mod;
        }

        return ans;
    }
};