class DisJointSet{
public:
    vector<int>rank;
    vector<int>parent;
    DisJointSet(int n){
        rank.resize(n+1,0);
        parent.resize(n+1);
        for(int i=0;i<=n;i++) parent[i]=i;
    }

    int fup(int u){
        if(u==parent[u]) return u;
        return parent[u]=fup(parent[u]);
    }

    void unionbyrank(int u,int v){
        int pu=fup(u),pv=fup(v);
        if(pu==pv) return;

        if(rank[pu]>rank[pv]) parent[pv]=pu;
        else if(rank[pv]>rank[pu]) parent[pu]=pv;
        else{
            rank[pv]++;
            parent[pu]=pv;
        }
    }
};

class Solution {
public:
    int reachableNodes(int n, vector<vector<int>>& edges, vector<int>& restricted) {
        unordered_set<int>st(restricted.begin(),restricted.end());
        DisJointSet ds(n);
        for(auto it:edges){
            if(!st.count(it[0]) && !st.count(it[1])) ds.unionbyrank(it[0],it[1]);
        }
        int cnt=0;
        int root=ds.fup(0);
        for(int i=0;i<n;i++) if(ds.fup(i)==root) cnt++;
        return cnt;
    }
};