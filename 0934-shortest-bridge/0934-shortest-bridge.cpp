class Solution {
public:

    int n,m;
    vector<vector<int>>visited;
    queue<vector<int>>q;
    vector<int>dx={-1,0,1,0};
    vector<int>dy={0,1,0,-1};

    bool isvalid(int i,int j){
        return (i>=0 && i<n) && (j>=0 && j<m);
    }

    void dfs(int i,int j,vector<vector<int>>&grid){
        visited[i][j]=1;
        grid[i][j]=2;
        q.push({0,i,j});

        for(int k=0;k<4;k++){
            int nr=i+dx[k];
            int nc=j+dy[k];

            if(isvalid(nr,nc) && grid[nr][nc]==1){
                dfs(nr,nc,grid);
            }
        }
    }

    int bfs(vector<vector<int>>&grid){
        while(!q.empty()){
            auto top=q.front();
            q.pop();

            int steps=top[0];
            int i=top[1];
            int j=top[2];

            for(int k=0;k<4;k++){
                int nr=i+dx[k];
                int nc=j+dy[k];
                if(isvalid(nr,nc) && !visited[nr][nc]){
                    visited[nr][nc]=1;
                    q.push({steps+1,nr,nc});
                    if(grid[nr][nc]==1) return steps;
                }
            }
        }
        return -1;
    }

    int shortestBridge(vector<vector<int>>& grid) {
        n=grid.size();
        m=grid[0].size();
        visited.assign(n,vector<int>(m,0));
        bool found=false;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    found=true;
                    dfs(i,j,grid);
                    break;
                }
            }
            if(found) break;
        }
        return bfs(grid);
    }
};