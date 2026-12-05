class Solution {
private:
    int ans(vector<int>& cost, int n, vector<int>& dp){
        if(n == 0 || n==1) return cost[n];

        if(dp[n]!=-1) return dp[n];

        int fs  = cost[n] + ans(cost,n-1,dp);
        int ss = cost[n] + ans(cost,n-2,dp);

        return dp[n] = min(fs, ss);

    }

public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> dp(n,-1);
        return min(ans(cost,n-1,dp), ans(cost,n-2,dp));
    }
};