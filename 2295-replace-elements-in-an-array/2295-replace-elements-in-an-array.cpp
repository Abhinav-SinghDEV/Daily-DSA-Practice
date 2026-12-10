class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;

        int n = nums.size();

        for (int i = 0; i < n; i++) {
            mp[nums[i]] = i;
        }

        for (auto &it : operations) {
            int old = it[0];
            int neww = it[1];

            int idx = mp[old];

            nums[idx] = neww;

            mp.erase(old);
            mp[neww] = idx;
        }

        return nums;
    }
};