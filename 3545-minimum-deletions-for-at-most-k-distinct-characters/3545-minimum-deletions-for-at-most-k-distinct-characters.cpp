class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        int cnt = 0;

        unordered_map<char, int> mp;

        for(char c : s) {
            mp[c]++;
        }

        while(mp.size() > k) {
            int ans = INT_MAX;
            char c;

            for(auto it : mp) {
                if(it.second < ans) {
                    ans = it.second;
                    c = it.first;
                }
            }

            mp.erase(c);
            cnt += ans;
        }

        return cnt;
    }
};