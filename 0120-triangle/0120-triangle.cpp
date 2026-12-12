class Solution {
public:
    int minPath(vector<vector<int>>& triangle, int row, int col, int m, vector<vector<int>>& dp) {
        if(row == m-1) {
            return dp[row][col] = triangle[row][col];
        }
        if(dp[row][col] != INT_MIN) return dp[row][col];
        int down = minPath(triangle, row+1, col, m, dp);
        int diagonalRight = minPath(triangle, row+1, col+1, m, dp);
        return dp[row][col] = triangle[row][col] + min(down, diagonalRight);
    }

    int minimumTotal(vector<vector<int>>& triangle) {
        int m = triangle.size();
        vector<vector<int>> dp(m, vector<int>(m, INT_MIN));
        return minPath(triangle, 0, 0, m, dp);
    }
};