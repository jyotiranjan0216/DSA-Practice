class Solution {
public:
    int minPathSum(vector<vector<int>>& matrix, int row, int col, int n, vector<vector<int>>& dp) {
        if(row < 0) return 0;
        if(col < 0 || col >= n) return INT_MAX;
        if(dp[row][col] != -1e9) return dp[row][col];
        int up = minPathSum(matrix, row-1, col, n, dp);
        int leftUp = minPathSum(matrix, row-1, col-1, n, dp);
        int rightUp = minPathSum(matrix, row-1, col+1, n, dp);
        return dp[row][col] = matrix[row][col] + min(leftUp, min(up, rightUp));
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int m = matrix.size(), n = matrix[0].size();
        int answer = INT_MAX;
        vector<vector<int>> dp(m, vector<int>(n, -1e9));
        for(int i = 0; i < n; i++) {
            answer = min(answer, minPathSum(matrix, m-1, i, n, dp));
            dp[m-1][i] = answer;
        }
        return answer;
    }
};