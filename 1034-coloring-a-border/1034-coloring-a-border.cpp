class Solution {
public:

    vector<vector<int>>squares;
    vector<vector<int>>visited;
    int n,m;
    vector<int>dx={-1,0,1,0};
    vector<int>dy={0,1,0,-1};

    bool isvalid(int i,int j){
        return (i>=0 && i<n) && (j>=0 && j<m);
    }

    void dfs(int i,int j,int color,vector<vector<int>>&grid){
        visited[i][j]=1;
        squares.push_back({i,j});

        for(int k=0;k<4;k++){
            int nr=i+dx[k];
            int nc=j+dy[k];
            if(isvalid(nr,nc) && grid[nr][nc]==color && !visited[nr][nc]){
                dfs(nr,nc,color,grid);
            }
        }
    }

    vector<vector<int>> colorBorder(vector<vector<int>>& grid, int row, int col, int color) {
        n=grid.size();
        m=grid[0].size();
        visited.assign(n,vector<int>(m,0));
        dfs(row,col,grid[row][col],grid);

        for(auto it:squares){
            int r=it[0];
            int c=it[1];
            bool border=false;
            for(int k=0;k<4;k++){
                int nr=r+dx[k];
                int nc=c+dy[k];
                if(!isvalid(nr,nc) || !visited[nr][nc]){
                    border=true;
                    break;
                }
            }
            if(border) grid[r][c]=color;
        }
        return grid;
    }
};