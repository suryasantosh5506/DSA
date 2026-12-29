class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int>prerequisites(n,0);
        for(auto it:edges){
            prerequisites[it[1]]|=(1<<it[0]);
        }

        int total=pow(2,n);
        vector<int>dp(total,INT_MIN);
        dp[0]=0;
        for(int mask=0;mask<total;mask++){
            if(dp[mask]==INT_MIN) continue;
            int pos=__builtin_popcount(mask)+1;
            for(int i=0;i<n;i++){
                if(mask&(1<<i)) continue;
                if((prerequisites[i]&mask)!=prerequisites[i]) continue;
                int newmask=mask|(1<<i);
                dp[newmask]=max(dp[newmask],dp[mask]+score[i]*pos);
            }
        }
        return dp[total-1];
    }
};