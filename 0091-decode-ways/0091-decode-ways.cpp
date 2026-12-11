class Solution {
public:
    int solve(string& s,vector<int>& dp,int idx,int n){
        
        if(idx>=n){
            return 1;
        }

        if(dp[idx]!=-1){
            return dp[idx];
        }

        int one = 0;
        if(s[idx]!='0'){
            one += solve(s,dp,idx+1,n);
        }
        int two = 0;
        if(idx+1<n &&(s[idx]=='1' || (s[idx]=='2' && s[idx+1]<='6'))){
            two += solve(s,dp,idx+2,n);
        }

        return dp[idx] = one + two;
    }

    int numDecodings(string s) {
        int n = s.length();

        vector<int> dp(n+1,-1);

        return solve(s,dp,0,n);
    }
};