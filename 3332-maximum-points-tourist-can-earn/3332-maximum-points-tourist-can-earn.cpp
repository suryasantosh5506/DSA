class Solution {
public:

    vector<vector<int>>stay;
    vector<vector<int>>travel;
    vector<vector<int>>dp;
    int n,k;

    int solution(int curr,int day){
        if(day==k)  return 0;
        if(dp[curr][day]!=-1) return dp[curr][day];

        int ans=0;
        ans=max(ans,stay[day][curr]+solution(curr,day+1));
        for(int dest=0;dest<n;dest++){
            if(dest==curr) continue;
            ans=max(ans,travel[curr][dest]+solution(dest,day+1));
        }
        return dp[curr][day]=ans;
    }

    int maxScore(int n, int k, vector<vector<int>>& stayScore, vector<vector<int>>& travelScore) {
        this->n=n;
        this->k=k;
        stay=stayScore;
        travel=travelScore;
        int ans=0;
        dp.assign(n,vector<int>(k,-1));
        for(int city=0;city<n;city++) ans=max(ans,solution(city,0));
        return ans;
    }
};