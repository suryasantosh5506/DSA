class Solution {
public:

    int n;
    vector<int>dp;

    int solution(int  i,int k,vector<int>&arr){
        if(i==n) return 0;
        if(dp[i]!=-1) return dp[i];

        unordered_map<int,int>mpp;
        int len=0;
        int mini=INT_MAX;
        
        for(int j=i;j<n;j++){
            mpp[arr[j]]++;
            if(mpp[arr[j]]==2) len+=2;
            else if(mpp[arr[j]]>2) len+=1;
            int cost=k+len;
            mini=min(mini,cost+solution(j+1,k,arr));
        }
        return dp[i]=mini;
    }

    int minCost(vector<int>& nums, int k) {
        n=nums.size();
        dp.assign(n,-1);
        return solution(0,k,nums);
    }
};