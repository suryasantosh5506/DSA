class Solution {
public:

    int n,m;
    int k;
    vector<vector<vector<int>>>dp;
    const int mod=1e9+7;

    int solution(int i,int j,int xr,vector<vector<int>>& grid){
        if(i==n-1 && j==m-1) return (xr^grid[n-1][m-1])==k;
        if(dp[i][j][xr]!=-1) return dp[i][j][xr];

        int ans=0;
        if(i+1<n) ans=(ans+solution(i+1,j,xr^grid[i][j],grid))%mod;
        if(j+1<m) ans=(ans+solution(i,j+1,xr^grid[i][j],grid))%mod;

        return dp[i][j][xr]=ans;
    }

    int countPathsWithXorValue(vector<vector<int>>& grid, int k) {
        n=grid.size();
        m=grid[0].size();
        this->k=k;
        dp.assign(n,vector<vector<int>>(m,vector<int>(16,-1)));
        return solution(0,0,0,grid);
    }
};