class Solution {
public:
    int totalPath(vector<vector<int>>& grid, int row, int col, vector<vector<int>>& dp) {
        if(row == 0 && col == 0) {
            if(grid[row][col] == 0) return 1;
            return 0;
        }
        if(row < 0 || col < 0) {
            return 0;
        }
        if(dp[row][col] != -1) return dp[row][col];
        if(grid[row][col] == 1) return dp[row][col] = 0;
        int allPathsToUp = totalPath(grid, row-1, col, dp);
        int allPathsToLeft = totalPath(grid, row, col-1, dp);
        return dp[row][col] = allPathsToUp + allPathsToLeft;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size(), n = obstacleGrid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return totalPath(obstacleGrid, m-1, n-1, dp);
    }
};