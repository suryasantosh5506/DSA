class Solution {
public:

    int n,m;
    vector<vector<int>>dp;

    int solution(int i,int j,vector<vector<int>>& grid, vector<vector<int>>& moveCost){
        if(i==n-1) return grid[i][j];
        if(dp[i][j]!=-1) return dp[i][j];

        int mini=INT_MAX;
        for(int k=0;k<m;k++){
            int cost=moveCost[grid[i][j]][k]+grid[i][j];
            mini=min(mini,cost+solution(i+1,k,grid,moveCost));
        }
        return dp[i][j]=mini;
    }

    int minPathCost(vector<vector<int>>& grid, vector<vector<int>>& moveCost) {
        n=grid.size();
        m=grid[0].size();
        dp.assign(n,vector<int>(m,-1));
        int ans=INT_MAX;
        for(int j=0;j<m;j++) ans=min(ans,solution(0,j,grid,moveCost));
        return ans;
    }
};