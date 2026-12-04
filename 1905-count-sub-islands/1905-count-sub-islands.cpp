class Solution {
public:

    int n,m;
    vector<int>dx={-1,0,1,0};
    vector<int>dy={0,1,0,-1};
    vector<vector<int>>seq;
    vector<vector<vector<int>>>components;
    
    bool isvalid(int i,int j){
        return (i>=0 && i<n) && (j>=0 && j<m);
    }

    void dfs(int i,int j,vector<vector<int>>& grid){
        grid[i][j]=0;

        for(int k=0;k<4;k++){
            int nr=i+dx[k];
            int nc=j+dy[k];
            if(isvalid(nr,nc) && grid[nr][nc]==1){
                dfs(nr,nc,grid);
            }
        }
        seq.push_back({i,j});
    }

    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        n=grid1.size();
        m=grid1[0].size();

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid2[i][j]==1){
                    dfs(i,j,grid2);
                    components.emplace_back(seq);
                    seq.clear();
                }
            }
        }

        int count=0;
        for(vector<vector<int>>component:components){
            bool ok=true;
            for(auto it:component){
                if(grid1[it[0]][it[1]]==0){
                    ok=false;
                    break;
                }
            }
            if(ok) count++;
        }
        return count;
    }
};