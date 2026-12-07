class DisJointSet{
public:
    vector<int>parent;
    vector<int>rank;
    DisJointSet(int n){
        parent.resize(n+1);
        rank.resize(n+1,0);
        for(int i=0;i<=n;i++) parent[i]=i;
    }

    int fup(int u){
        if(u==parent[u]) return u;
        return parent[u]=fup(parent[u]);
    }

    void unionbyrank(int u,int v){
        int pu=fup(u);
        int pv=fup(v);

        if(pu==pv) return;
        if(rank[pu]>rank[pv]) parent[pv]=pu;
        else if(rank[pv]>rank[pu]) parent[pu]=pv;
        else{
            parent[pu]=pv;
            rank[pv]++;
        }
    }
};

class Solution {
public:
    vector<vector<int>> matrixRankTransform(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        vector<vector<int>>ans(n,vector<int>(m,0));
        vector<int>rowmax(n,0);
        vector<int>colmax(m,0);
        map<int,vector<pair<int,int>>>mpp;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                mpp[matrix[i][j]].emplace_back(i,j);
            }
        }

        for(auto it:mpp){
            auto &cells=it.second;
            DisJointSet ds(n+m+1);

            unordered_map<int,int>componentmax;

            for(auto [r,c]:cells){
                ds.unionbyrank(r,n+c);
            }

            for(auto [r,c]:cells){
                int p=ds.fup(r);
                componentmax[p]=max(componentmax[p],max(rowmax[r],colmax[c]));
            }

            for(auto [r,c]:cells){
                int p=ds.fup(r);
                ans[r][c]=componentmax[p]+1;
            }
            
            for(auto [r,c]:cells){
                rowmax[r]=max(rowmax[r],ans[r][c]);
                colmax[c]=max(colmax[c],ans[r][c]);
            }
        }
        return ans;
    }
};