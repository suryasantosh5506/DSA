class Solution {
public:

    int n;
    vector<int>dp;

    bool solution(int i,vector<int>&nums){
        if(i==n) return true;
        if(i>n) return false;
        if(dp[i]!=-1) return dp[i];
        
        int ans=false;
        if(i+1<n && nums[i]==nums[i+1]) ans|=solution(i+2,nums);
        if(i+2<n && nums[i]==nums[i+1] && nums[i]==nums[i+2]) ans|=solution(i+3,nums);
        if(i+2<n && nums[i+1]==1+nums[i] && nums[i+2]==1+nums[i+1]) ans|=solution(i+3,nums);
        return dp[i]=ans;
    }

    bool validPartition(vector<int>& nums) {
        n=nums.size();
        dp.assign(n,-1);
        return solution(0,nums);
    }
};