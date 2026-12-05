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
    bool equationsPossible(vector<string>& equations) {
        DisJointSet ds(26);
        for(auto it:equations){
            int x=it[0]-'a';
            int y=it[3]-'a';
            if(it[1]=='='){
                ds.unionbyrank(x,y);
            }else{
                if(ds.fup(x)==ds.fup(y)) return false;
            }
        }

        for(auto it:equations){
            int x=it[0]-'a';
            int y=it[3]-'a';
            if(it[1]=='!'){
                if(ds.fup(x)==ds.fup(y)) return false;
            }
        }
        return true;
    }
};