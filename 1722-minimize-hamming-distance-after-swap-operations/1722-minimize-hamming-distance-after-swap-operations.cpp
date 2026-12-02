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
    int minimumHammingDistance(vector<int>& source, vector<int>& target, vector<vector<int>>& allowedSwaps) {
        int n=source.size();
        DisJointSet ds(n+1);
        for(auto it:allowedSwaps){
            if(ds.fup(it[0])!=ds.fup(it[1])){
                ds.unionbyrank(it[0],it[1]);
            }
        }
        unordered_map<int,multiset<int>>components;
        for(int i=0;i<n;i++){
            int p=ds.fup(i);
            components[p].insert(source[i]);
        }
        int cnt=0;
        for(int i=0;i<n;i++){
            int p=ds.fup(i);
            if(components[p].count(target[i])){
                components[p].erase(components[p].find(target[i]));
            }else{
                cnt++;
            }
        }
        return cnt;
    }
};