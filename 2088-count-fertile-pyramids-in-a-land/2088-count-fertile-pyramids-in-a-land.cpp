class Solution {
public:

    int n,m;
    vector<vector<int>>dp;

    int solution(int i,int j,vector<vector<int>>& grid){
        if(i>=n || j<0 || j>=m) return 0;
        if(grid[i][j]==0) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int left=solution(i+1,j-1,grid);
        int bottom=solution(i+1,j,grid);
        int right=solution(i+1,j+1,grid);
        return dp[i][j]=1+min({left,bottom,right});
    }

    int countPyramids(vector<vector<int>>& grid) {
        n=grid.size();
        m=grid[0].size();
        dp.assign(n,vector<int>(m,-1));
        int ans=0;

        for(int i=n-1;i>=0;i--){
            for(int j=0;j<m;j++){
                ans+=max(0,solution(i,j,grid)-1);
            }
        }

        reverse(grid.begin(),grid.end());
        dp.assign(n,vector<int>(m,-1));

        for(int i=n-1;i>=0;i--){
            for(int j=0;j<m;j++){
                ans+=max(0,solution(i,j,grid)-1);
            }
        }
        return ans;
    }
};