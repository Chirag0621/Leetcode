class Solution {
public:
    int helper(int n, vector<int> &dp){
        if(n <= 2) return n;
        if(dp[n] != 0){
            return dp[n];
        }
        int left = helper(n-1,dp);
        int right = helper(n-2,dp);
        dp[n] = left + right;
        return dp[n];
    }
    int climbStairs(int n) {
        //Revision - 1;
        vector<int> dp(n+1,0);
        int ans = helper(n,dp);
        return ans;
    }
};