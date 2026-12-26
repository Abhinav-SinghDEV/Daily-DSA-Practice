class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();

        vector<int> ans;
        vector<bool> vis(101, false);

        for(int i = 0; i < n; i++) {
            vis[bulbs[i]] = !vis[bulbs[i]];
        }

        for(int i = 1; i <= 100; i++) {
            if(vis[i] == true) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};