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
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        DisJointSet ds(n);
        for(auto it:pairs){
            if(ds.fup(it[0])!=ds.fup(it[1])){
                ds.unionbyrank(it[0],it[1]);
            }
        }
        unordered_map<int,vector<char>>components;
        for(int i=0;i<n;i++){
            int p=ds.fup(i);
            components[p].emplace_back(s[i]);
        }
        for(auto &it:components){
            sort(it.second.begin(),it.second.end());
        }
        unordered_map<int,int>idxtracer;
        string ans="";
        for(int i=0;i<n;i++){
            int p=ds.fup(i);
            ans+=(components[p][idxtracer[p]]);
            idxtracer[p]++;
        }
        return ans;
    }
};