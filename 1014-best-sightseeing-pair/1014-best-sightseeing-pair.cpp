class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& values) {
        int n = values.size();
        int maxi = -1;
        int ans = -1;
        for(int i = 0;i<n;i++){
            ans = max(ans,values[i]-i+maxi);
            maxi = max(maxi,values[i]+i);
        }

        return ans;
    }
};