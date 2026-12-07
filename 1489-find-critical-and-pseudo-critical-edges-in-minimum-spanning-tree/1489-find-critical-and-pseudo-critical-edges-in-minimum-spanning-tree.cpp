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

    int mst(vector<vector<int>>&edges,int n,int force,int skip){
        int ans=0;
        DisJointSet ds(n+1);
        int cnt=0;
        if(force!=-1){
            auto &e=edges[force];
            ans+=e[2];
            ds.unionbyrank(e[0],e[1]);
            cnt++;
        }

        for(int i=0;i<edges.size();i++){
            if(skip==i || force==i) continue;

            auto &e=edges[i];
            if(ds.fup(e[0])!=ds.fup(e[1])){
                ds.unionbyrank(e[0],e[1]);
                ans+=e[2];
                cnt++;
            }
        }
        if(cnt!=n-1) return INT_MAX;
        return ans;
    }

    vector<vector<int>> findCriticalAndPseudoCriticalEdges(int n, vector<vector<int>>& edges) {
        for(int i=0;i<edges.size();i++){
            edges[i].emplace_back(i);
        }
        sort(edges.begin(),edges.end(),[&](auto &a,auto &b){
            return a[2]<b[2];
        });
        vector<int>critical,psuedocritical;
        int ori=mst(edges,n,-1,-1);

        for(int i=0;i<edges.size();i++){
            if(mst(edges,n,-1,i)>ori) critical.emplace_back(edges[i][3]);
            else if(mst(edges,n,i,-1)==ori) psuedocritical.emplace_back(edges[i][3]);
        }
        return {critical,psuedocritical};
    }
};