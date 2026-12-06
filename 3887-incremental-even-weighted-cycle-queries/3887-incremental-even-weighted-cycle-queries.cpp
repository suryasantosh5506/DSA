class DisJointSet{
public:
    vector<int>parent;
    vector<int>rank;
    vector<int>sum;

    DisJointSet(int n){
        parent.resize(n+1);
        rank.resize(n+1,0);
        sum.resize(n+1,0);
        for(int i=0;i<=n;i++) parent[i]=i;
    }

    pair<int,int> fup(int u){
        if(u==parent[u]) return {u,sum[u]};
        auto [pare,parity]=fup(parent[u]);
        sum[u]=(sum[u]+parity)%2;
        parent[u]=pare;
        return {pare,sum[u]};
    }

    bool unionbyrank(int u,int v,int wt){
        auto [pu,su]=fup(u);
        auto [pv,sv]=fup(v);

        if(pu==pv) return (su+sv+wt)%2==0;
        if(rank[pu]>rank[pv]){
            parent[pv]=pu;
            sum[pv]=(sv+su+wt)%2;
        }
        else if(rank[pv]>rank[pu]){
            parent[pu]=pv;
            sum[pu]=(sv+su+wt)%2;
        }
        else{
            parent[pu]=pv;
            rank[pv]++;
            sum[pu]=(sv+su+wt)%2;
        }
        return true;
    }
};

class Solution {
public:
    int numberOfEdgesAdded(int n, vector<vector<int>>& edges) {
        DisJointSet ds(n+1);
        int ans=0;
        for(auto &x:edges) if(ds.unionbyrank(x[0],x[1],x[2])) ans++;
        return ans;
    }
};