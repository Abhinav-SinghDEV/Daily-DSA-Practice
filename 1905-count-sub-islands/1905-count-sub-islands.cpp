class Solution {
public:

    bool dfs(vector<vector<int>>& grid1, vector<vector<int>>& grid2, int i, int j) {
        
        int m = grid2.size();
        int n = grid2[0].size();

        if(i < 0 || j < 0 || i >= m || j >= n || grid2[i][j] == 0) {
            return true;
        }

        grid2[i][j] = 0;

        bool flag = true;

        if(grid1[i][j] == 0) {
            flag = false;
        }

        bool a = dfs(grid1, grid2, i-1, j);
        bool b = dfs(grid1, grid2, i+1, j);
        bool c = dfs(grid1, grid2, i, j-1);
        bool d = dfs(grid1, grid2, i, j+1);

        return flag && a && b && c && d;
    }

    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        
        int ans = 0;
        int m = grid1.size();
        int n = grid1[0].size();

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(grid2[i][j] == 1) {

                    if(dfs(grid1, grid2, i, j)) {
                        ans++;
                    }
                }
            }
        }

        return ans;
    }
};