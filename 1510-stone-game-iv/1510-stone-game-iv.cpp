class Solution {
public:
    bool checkWin(vector<int>& st, int n, bool isAlice, int (&dp)[100001][2]) {
        if(n == 0) {
            return !isAlice;
        }
        if(dp[n][isAlice] != -1) return dp[n][isAlice];
        bool check = false;
        if(isAlice) {
            for(auto& it: st) {
                if(it > n) break;
                check = check || checkWin(st, n-it, !isAlice, dp);
            }
        }
        else {
            for(auto& it: st) {
                if(it > n) break;
                bool bob = checkWin(st, n-it, !isAlice, dp);
                if(!bob) return dp[n][isAlice] = bob;
            }
            check = true;
        }
        return dp[n][isAlice] = check ;
    }
    bool winnerSquareGame(int n) {
        vector<int> st;
        for(int i = 1; i < 1000; i++) {
            st.push_back(i*i);
        }
        int dp[100001][2] ;
        memset(dp, -1, sizeof(dp));
        bool isWin = checkWin(st, n, true, dp);
        return isWin;
    }
};