class Solution {
public:
    int row = 0;
    int col = 0;

    int dfs(vector<vector<int>>& grid, int i, int j) {

        if(i<0 || j<0 || i>=row || j>=col) return 1;

        if(grid[i][j] == 0) return 1;

        if(grid[i][j] == -1) return 0;

        grid[i][j] = -1;

        int peri = 0;

        peri += dfs(grid, i-1, j);
        peri += dfs(grid, i+1, j);
        peri += dfs(grid, i, j-1);
        peri += dfs(grid, i, j+1);

        return peri;
    }

    int islandPerimeter(vector<vector<int>>& grid) {

        row = grid.size();
        col = grid[0].size();

        for(int i=0; i<row; i++) {
            for(int j=0; j<col; j++) {

                if(grid[i][j] == 1) {
                    return dfs(grid, i, j);
                }
            }
        }

        return 0;
    }
};