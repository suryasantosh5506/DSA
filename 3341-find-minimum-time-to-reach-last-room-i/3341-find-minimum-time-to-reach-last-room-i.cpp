class Solution {
public:

    int n,m;
    vector<int>dx={0,1,0,-1};
    vector<int>dy={-1,0,1,0};

    bool isvalid(int i,int j){
        return (i>=0 && i<n) && (j>=0 && j<m);
    }

    int minTimeToReach(vector<vector<int>>& grid) {
        n=grid.size();
        m=grid[0].size();
        priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>>pq;
        // {t,i,j};
        pq.push({0,0,0});
        vector<vector<int>>time(n,vector<int>(m,INT_MAX));
        time[0][0]=0;

        while(!pq.empty()){
            auto top=pq.top();
            pq.pop();

            int t=top[0];
            int i=top[1];
            int j=top[2];
            
            if(i==n-1 && j==m-1) return t;
            if(t > time[i][j]) continue;

            for(int k=0;k<4;k++){
                int nr=i+dx[k];
                int nc=j+dy[k];

                if(isvalid(nr,nc)){
                    if(grid[nr][nc]<=t && time[nr][nc]>1+t){
                        pq.push({1+t,nr,nc});
                        time[nr][nc]=1+t;
                    }else if(grid[nr][nc]>t && time[nr][nc]>grid[nr][nc]+1){
                        pq.push({grid[nr][nc]+1,nr,nc});
                        time[nr][nc]=grid[nr][nc]+1;
                    }
                }
            }
        }
        return time[n-1][m-1];
    }
};