class Solution {
public:

    int n;
    vector<vector<int>>dp;

    int solution(int i,int prev,int k,string &s){
        if(i==n) return 0;
        if(prev!=27 && dp[i][prev]!=-1) return dp[i][prev];

        int maxi=0;
        if(prev==27 || abs((s[i]-'a')-prev)<=k) maxi=1+solution(i+1,s[i]-'a',k,s);
        maxi=max(maxi,solution(i+1,prev,k,s));
        if(prev!=27) dp[i][prev]=maxi;
        return maxi;
    }

    int longestIdealString(string s, int k) {
        n=s.size();
        dp.assign(n,vector<int>(26,-1));
        return solution(0,27,k,s);
    }
};