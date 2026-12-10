class Solution {
public:

    int n;
    vector<vector<vector<vector<int>>>>dp;

    int solution(int r1,int c1,int r2,int c2,vector<vector<int>>&grid){
        if(r1>=n || c1>=n) return -1e8;
        if(r2>=n || c2>=n) return -1e8;
        if(grid[r1][c1]==-1 || grid[r2][c2]==-1) return -1e8;
        if(r1==n-1 && c1==n-1 && r2==n-1 && c2==n-1) return grid[r1][c1];
        if(dp[r1][c1][r2][c2]!=-1) return dp[r1][c1][r2][c2];

        int ans=grid[r1][c1];
        if(r1!=r2 || c1!=c2) ans+=grid[r2][c2];
        ans+=max({solution(r1+1,c1,r2+1,c2,grid),solution(r1,c1+1,r2,c2+1,grid),
            solution(r1+1,c1,r2,c2+1,grid),solution(r1,c1+1,r2+1,c2,grid)});
        return dp[r1][c1][r2][c2]=ans;
    }

    int cherryPickup(vector<vector<int>>& grid) {
        n=grid.size();
        dp.assign(n,
            vector<vector<vector<int>>>(n,
                vector<vector<int>>(n,
                vector<int>(n,-1)
                )
            ));
        return max(0,solution(0,0,0,0,grid));
    }
};