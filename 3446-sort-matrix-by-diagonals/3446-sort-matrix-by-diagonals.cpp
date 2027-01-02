class Solution {
public:
    vector<vector<int>> sortMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();

        unordered_map<int,multiset<int>>mpp;
        for(int i=0;i<n;i++) for(int j=0;j<m;j++) mpp[i-j].insert(grid[i][j]);
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                int id=i-j;
                if(id>=0){
                    grid[i][j]=*prev(mpp[i-j].end());
                    mpp[i-j].erase(prev(mpp[i-j].end()));
                }else{
                    grid[i][j]=*(mpp[i-j].begin());
                    mpp[i-j].erase(mpp[i-j].begin());
                }
            }
        }
        return grid;
    }
};