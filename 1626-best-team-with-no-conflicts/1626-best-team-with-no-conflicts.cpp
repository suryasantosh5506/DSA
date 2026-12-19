class Solution {
public:

    vector<pair<int,int>>arr;
    vector<vector<int>>dp;
    int n;

    int solution(int i,int prev){
        if(i==n) return 0;
        if(dp[i][prev]!=-1) return dp[i][prev];
        int maxi=0;
        maxi=max(maxi,solution(i+1,prev));
        if(prev==n || arr[prev].second<=arr[i].second) maxi=max(maxi,arr[i].second+solution(i+1,i));

        return dp[i][prev]=maxi;
    }

    int bestTeamScore(vector<int>& scores, vector<int>& ages) {
        n=ages.size();
        dp.assign(n,vector<int>(n+1,-1));
        for(int i=0;i<n;i++) arr.emplace_back(ages[i],scores[i]);
        sort(arr.begin(),arr.end(),[&](auto &a,auto &b){
            if(a.first==b.first) return a.second<b.second;
            return a.first<b.first;
        });
        return solution(0,n);
    }
};