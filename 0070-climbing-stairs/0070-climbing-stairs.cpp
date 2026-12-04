class Solution {
public:
    // int helper(int n, vector<int> &dp){
    //     if(n <= 2) return n;
    //     if(dp[n] != 0){
    //         return dp[n];
    //     }
    //     int left = helper(n-1,dp);
    //     int right = helper(n-2,dp);
    //     dp[n] = left + right;
    //     return dp[n];
    // }
    int climbStairs(int n) {
        //Revision - 1;
        // vector<int> dp(n+1,0);
        // int ans = helper(n,dp);
        // return ans;

        //Tabulation
        // vector<int> dp(n+1,0);
        // dp[0] = 1;
        // dp[1] = 1;
        // for(int i = 2; i <= n; i++){
        //     dp[i] = dp[i-1] + dp[i-2];
        // }
        // return dp[n];

        //Space-Optimization of the tabulation
        int prev = 1;
        int prev1 = 1;
        for(int i = 2; i <= n; i++){
            int curr = prev + prev1;
            prev1 = prev;
            prev = curr;
        }
        return prev;

    }
};