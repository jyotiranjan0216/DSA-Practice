class Solution {
public:
    bool isSubset(vector<int>& arr, int sum, int i, vector<vector<int>>& dp) {
        // cout << sum << endl;
        if(sum == 0) return true;
        if(i == arr.size()) return false;
        if(dp[i][sum] != -1) return dp[i][sum];
        bool take = false, notTake = false;
        if(arr[i] <= sum) {
            take = isSubset(arr, sum-arr[i], i+1, dp);
            if(take) return true;
        }
        notTake = isSubset(arr, sum, i+1, dp);
        return dp[i][sum] = take || notTake;
    }

    bool canPartition(vector<int>& arr) {
        int sum = 0;
        for(auto& it: arr) {
            sum += it;
        }
        if(sum % 2 != 0) return false;
        vector<vector<int>> dp(arr.size(), vector<int>(sum+1, -1));
        return isSubset(arr, sum/2, 0, dp);
    }
};