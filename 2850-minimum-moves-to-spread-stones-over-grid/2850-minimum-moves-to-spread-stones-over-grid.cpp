class Solution {
public:

    int n,m;
    int extrasz;
    int emptysz;
    vector<bool>used;
    vector<pair<int,int>>extra;
    vector<pair<int,int>>empty;

    int solution(int i){
        if(i==extrasz) return 0;

        int ans=INT_MAX;
        for(int k=0;k<emptysz;k++){
            if(used[k]) continue;
            used[k]=true;
            int dist=abs(extra[i].first-empty[k].first)+abs(extra[i].second-empty[k].second);
            ans=min(ans,dist+solution(i+1));
            used[k]=false;
        }

        return ans;
    }

    int minimumMoves(vector<vector<int>>& grid) {
        n=grid.size();
        m=grid[0].size();

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==0) empty.emplace_back(i,j);
                else if(grid[i][j]>1){
                    for(int k=1;k<grid[i][j];k++) extra.emplace_back(i,j);
                }
            }
        }
        emptysz=empty.size();
        extrasz=extra.size();
        used.assign(emptysz,false);
        return solution(0);
    }
};