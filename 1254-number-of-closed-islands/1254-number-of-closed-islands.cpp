class Solution {
public:

    int n,m;
    vector<int>dx={0,1,0,-1};
    vector<int>dy={-1,0,1,0};

    bool isvalid(int i,int j){
        return (i>=0 && i<n) && (j>=0 && j<m);
    }

    void dfs(int i,int j,vector<vector<int>>& grid){
        grid[i][j]=1;
        for(int k=0;k<4;k++){
            int nr=i+dx[k];
            int nc=j+dy[k];

            if(isvalid(nr,nc) && grid[nr][nc]==0){
                dfs(nr,nc,grid);
            }
        }
    }

    int closedIsland(vector<vector<int>>& grid) {
        n=grid.size();
        m=grid[0].size();

        for(int i=0;i<n;i++){
            if(grid[i][0]==0) dfs(i,0,grid);
            if(grid[i][m-1]==0) dfs(i,m-1,grid);
        }

        for(int j=0;j<m;j++){
            if(grid[0][j]==0) dfs(0,j,grid);
            if(grid[n-1][j]==0) dfs(n-1,j,grid);
        }

        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==0){
                    dfs(i,j,grid);
                    ans++;
                }
            }
        }
        return ans;
    }
};