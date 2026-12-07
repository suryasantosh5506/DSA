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
    vector<bool> distanceLimitedPathsExist(int n, vector<vector<int>>& edges, vector<vector<int>>& queries) {
        vector<bool>ans(queries.size());
        DisJointSet ds(n+1);
        sort(edges.begin(),edges.end(),[&](auto &a,auto &b){
            return a[2]<b[2];
        });
        for(int i=0;i<queries.size();i++) queries[i].emplace_back(i);
        sort(queries.begin(),queries.end(),[&](auto &a,auto &b){
            return a[2]<b[2];
        });
        int i=0;
        for(auto q:queries){
            while(i<edges.size() && edges[i][2]<q[2]){
                ds.unionbyrank(edges[i][0],edges[i][1]);
                i++;
            }
            ans[q[3]]=ds.fup(q[0])==ds.fup(q[1]);
        }
        return ans;
    }
};