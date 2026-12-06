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
    int maxNumEdgesToRemove(int n, vector<vector<int>>& edges) {
        DisJointSet dsbob(n+1);
        DisJointSet dsalice(n+1);

        int used=0;
        for(auto it:edges){
            if(it[0]==3){
                if((dsalice.fup(it[1])!=dsalice.fup(it[2])) || dsbob.fup(it[1])!=dsbob.fup(it[2])){
                    dsalice.unionbyrank(it[1], it[2]);
                    dsbob.unionbyrank(it[1], it[2]);
                    used++;
                }
            }
        }

        for(auto it:edges){
            if(it[0]==1){
                if(dsalice.fup(it[1])!=dsalice.fup(it[2])){
                    dsalice.unionbyrank(it[1], it[2]);
                    used++;
                }
            }
        }
        for(auto it:edges){
            if(it[0]==2){
                if(dsbob.fup(it[1])!=dsbob.fup(it[2])){
                    dsbob.unionbyrank(it[1], it[2]);
                    used++;
                }
            }
        }
        unordered_set<int>alice,bob;
        for(int i=1;i<=n;i++) alice.insert(dsalice.fup(i));
        for(int i=1;i<=n;i++) bob.insert(dsbob.fup(i));
        if(alice.size()!=1 || bob.size()!=1) return -1;
        return edges.size()-used;
    }
};