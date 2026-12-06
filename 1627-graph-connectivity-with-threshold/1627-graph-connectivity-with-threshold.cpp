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
    vector<bool> areConnected(int n, int threshold, vector<vector<int>>& queries) {
        DisJointSet ds(n+1);
        for(int i=threshold+1;i<=n;i++){
            for(int j=i;j<=n;j+=i){
                ds.unionbyrank(i,j);
            }
        }
        vector<bool>ans;
        for(auto &q:queries){
            ans.emplace_back(ds.fup(q[0])==(ds.fup(q[1])));
        }
        return ans;
    }
};