class DisJointSet{
public:
    vector<int>parent;
    vector<int>rank;
    vector<int>bitwiseand;

    DisJointSet(int n){
        parent.resize(n+1);
        rank.resize(n+1,0);
        bitwiseand.resize(n+1,-1);
        for(int i=0;i<=n;i++) parent[i]=i;
    }

    pair<int,int> fup(int u){
        if(u==parent[u]) return {u,bitwiseand[u]};
        auto it=fup(parent[u]);
        parent[u]=it.first;
        bitwiseand[u]=bitwiseand[u]&it.second;
        return {parent[u],bitwiseand[u]};
    }

    void unionbyrank(int u,int v,int val){
        auto [pu,au]=fup(u);
        auto [pv,av]=fup(v);

        if(pu==pv){
            bitwiseand[pu]=au&av&val;
            return;
        }
        if(rank[pu]>rank[pv]){
            parent[pv]=pu;
            bitwiseand[pu]=au&av&val;
        }else if(rank[pv]>rank[pu]){
            parent[pu]=pv;
            bitwiseand[pv]=au&av&val;
        }else{
            parent[pu]=pv;
            rank[pv]++;
            bitwiseand[pv]=au&av&val;
        }
    }
};

class Solution {
public:
    vector<int> minimumCost(int n, vector<vector<int>>& edges, vector<vector<int>>& query) {
        DisJointSet ds(n+1);
        for(auto it:edges) ds.unionbyrank(it[0],it[1],it[2]);
        vector<int>ans;
        for(auto it:query){
            if(ds.fup(it[0])!=ds.fup(it[1])) ans.emplace_back(-1);
            else ans.emplace_back(ds.bitwiseand[ds.fup(it[0]).first]);
        }
        return ans;
    }
};