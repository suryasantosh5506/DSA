class djs{
public:
    vector<int>rank,parent;
    djs(int n){
        rank.assign(n+1,0);
        parent.resize(n+1);
        for(int i=0;i<=n;i++) parent[i]=i;
    }

    int fup(int u){
        if(parent[u]==u) return u;
        return parent[u]=fup(parent[u]);
    }

    void unionByRank(int u,int v){
        int pu=fup(u);
        int pv=fup(v);
        if(pu==pv) return;
        if(rank[pu]>rank[pv]) parent[pv]=pu;
        else if(rank[pv]>rank[pu]) parent[pu]=pv;
        else{
            parent[pv]=pu;
            rank[pu]++;
        }
    }
};


class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<bool>ans;
        djs ds(n+1);
        for(auto x:requests){
            int pu=ds.fup(x[0]);
            int pv=ds.fup(x[1]);
            if(pu==pv) ans.emplace_back(true);
            else{
                bool ok=true;
                for(auto &r:restrictions){
                    int prx=ds.fup(r[0]);
                    int pry=ds.fup(r[1]);
                    if((pu==prx && pv==pry) || (pu==pry && pv==prx)){
                        ok=false;
                        break;
                    }
                }
                ans.emplace_back(ok);
                if(ok) ds.unionByRank(pu, pv);
            }
        }
        return ans;
    }
};