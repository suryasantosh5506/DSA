class Solution {
public:

    vector<vector<double>>dp;

    double solution(int a,int b){
        if(a<=0 && b<=0) return 0.5;
        if(a<=0) return 1.0;
        if(b<=0) return 0.0;
        if(dp[a][b]!=-1) return dp[a][b];

        return dp[a][b]=0.25*(solution(max(0,a-100),b)
                    +solution(max(0,a-75),max(0,b-25))
                    +solution(max(0,a-50),max(0,b-50))
                    +solution(max(0,a-25),max(0,b-75))
                );

    }

    double soupServings(int n) {
        if(n>=4800) return 1;
        dp.assign(n+1,vector<double>(n+1,-1));
        return solution(n,n);
    }
};