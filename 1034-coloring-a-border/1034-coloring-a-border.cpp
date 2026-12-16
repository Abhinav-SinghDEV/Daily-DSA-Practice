class Solution {
public:
    int m, n;
    int original;
    vector<vector<int>> visited;
    vector<pair<int,int>> border;

    void dfs(vector<vector<int>>& grid, int row, int col, int color) {

        if(row < 0 || col < 0 || row >= m || col >= n ||
           grid[row][col] != original || visited[row][col]) {
            return;
        }

        visited[row][col] = 1;

        // Check whether the current cell is a border cell
        if(row == 0 || col == 0 || row == m-1 || col == n-1 ||
           grid[row-1][col] != original ||
           grid[row+1][col] != original ||
           grid[row][col-1] != original ||
           grid[row][col+1] != original) {

            border.push_back({row, col});
        }

        dfs(grid, row-1, col, color);
        dfs(grid, row+1, col, color);
        dfs(grid, row, col-1, color);
        dfs(grid, row, col+1, color);
    }

    vector<vector<int>> colorBorder(vector<vector<int>>& grid, int row, int col, int color) {

        m = grid.size();
        n = grid[0].size();

        original = grid[row][col];

        visited.resize(m, vector<int>(n, 0));

        dfs(grid, row, col, color);

        // Recolor all the border cells
        for(auto it : border) {
            grid[it.first][it.second] = color;
        }

        return grid;
    }
};