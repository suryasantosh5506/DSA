
typedef long long ll;

class Solution {
public:

    int n;
    vector<ll> dp;

    ll solution(int i,vector<ll>& nums, vector<ll>& costpre, vector<ll>& costsuf, int k){
        if(i==n) return 0;
        if(dp[i]!=-1) return dp[i];

        ll mini=LLONG_MAX;
        for(int j=i;j<n;j++){
            ll costsum=costpre[j]-(i!=0 ? costpre[i-1]:0);
            ll subcost=nums[j]*costsum+1ll*k*costsuf[i];
            mini=min(mini,subcost+solution(j+1,nums,costpre,costsuf,k));
        }
        return dp[i]=mini;
    }


    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n=nums.size();
        vector<ll>numspre(n,0);
        vector<ll>costpre(n,0);
        vector<ll>costsuf(n,0);

        numspre[0]=nums[0];
        costpre[0]=cost[0];

        for(int i=1;i<n;i++) numspre[i]=numspre[i-1]+nums[i];
        for(int i=1;i<n;i++) costpre[i]=costpre[i-1]+cost[i];

        costsuf[n-1]=cost[n-1];
        for(int i=n-2;i>=0;i--) costsuf[i]=costsuf[i+1]+cost[i];

        dp.assign(n,-1);

        return solution(0,numspre,costpre,costsuf,k);
    }
};
