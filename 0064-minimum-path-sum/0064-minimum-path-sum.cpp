class Solution {
public:
    int minPath(vector<vector<int>>& grid, int row, int col, vector<vector<int>>& dp) {
        if(row == 0 && col == 0) {
            return grid[row][col];
        }
        if(row < 0 || col < 0) {
            return INT_MAX;
        }
        if(dp[row][col] != -1) return dp[row][col];
        int allPathsToUp = minPath(grid, row-1, col, dp);
        int allPathsToLeft = minPath(grid, row, col-1, dp);
        return dp[row][col] = min(allPathsToUp, allPathsToLeft) + grid[row][col];
    }
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return minPath(grid, m-1, n-1, dp);
    }
};