class Solution {
public:

    int n;
    vector<vector<double>>dp;

    double solution(int i,int k,vector<int>&nums){
        if(k==0){
            if(i==n) return 0;
            return -DBL_MAX;
        }
        if(i==n) return -DBL_MAX;
        if(dp[i][k]!=-1) return dp[i][k];

        double ans=-DBL_MAX;
        int sum=0;
        for(int j=i;j<n;j++){
            sum+=nums[j];
            ans=max(ans,(sum/(double)(j-i+1))+solution(j+1,k-1,nums));
        }
        return dp[i][k]=ans;
    }

    double largestSumOfAverages(vector<int>& nums, int k) {
        n=nums.size();
        dp.assign(n,vector<double>(k+1,-1));
        return solution(0,k,nums);
    }
};