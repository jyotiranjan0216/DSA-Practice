class Solution {
public:
    int maxCherryPick(vector<vector<int>>& grid, int row, int col1, int col2, int m, int n, vector<vector<vector<int>>>& dp) {
        if(col1 < 0 || col1 >= n || col2 < 0 || col2 >= n) {
            return -1e9;
        }
        if(dp[row][col1][col2] != INT_MIN) return dp[row][col1][col2];
        if(row == m-1) {
            if(col1 == col2)
                return dp[row][col1][col2] = grid[row][col1];
            return dp[row][col1][col2] = grid[row][col1] + grid[row][col2];
        }
        int maxi = INT_MIN;
        for(int i = -1; i <= 1; i++) {
            for(int j = -1; j <= 1; j++) {
                maxi = max(maxi, maxCherryPick(grid, row+1, col1+i, col2+j, m , n, dp));
            }
        } 
        if(col1 == col2)
                return dp[row][col1][col2] = maxi + grid[row][col1];
        return dp[row][col1][col2] = maxi + grid[row][col1] + grid[row][col2];
    }

    int cherryPickup(vector<vector<int>>& grid) {
        int m = grid.size(), n =grid[0].size();
        vector<vector<int>> vec(n, vector<int>(n, INT_MIN));
        vector<vector<vector<int>>> dp(m, vec);
        return maxCherryPick(grid, 0, 0, n-1, m, n, dp);
    }
};