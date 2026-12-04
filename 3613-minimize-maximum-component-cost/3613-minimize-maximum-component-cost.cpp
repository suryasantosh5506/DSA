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
    int minCost(int n, vector<vector<int>>& edges, int k) {
        if(k >= n) return 0;
        if(edges.empty()) return 0;
        sort(edges.begin(),edges.end(),[&](auto &a,auto &b){
            return a[2]<b[2];
        });
        int low=edges[0][2];
        int high=edges.back()[2];
        int ans=INT_MAX;
        while(low<=high){
            int mid=low+(high-low)/2;
            DisJointSet ds(n);
            int limit=mid;
            for(auto it:edges){
                if(it[2]<=limit){
                    ds.unionbyrank(it[0],it[1]);
                }
            }
            unordered_map<int,int>mpp;
            for(int i=0;i<n;i++) mpp[ds.fup(i)]++;
            if(mpp.size()<=k){
                ans=min(ans,limit);
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return ans;
    }
};