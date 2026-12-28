class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        vector<bool> vis(n, false);
        int active = 0;

        for(int i = 0; i < n; i++) {
            active += diff[i];
            vis[i] = (active > 0);
        }

        int ans = 0;
        int i = 0;

        while(i < n) {
            if(vis[i]) {
                i++;
            }
            else {
                ans++;

                // Place additional bulb at i + 1
                // It covers i, i+1 and i+2
                i += 3;
            }
        }

        return ans;
    }
};