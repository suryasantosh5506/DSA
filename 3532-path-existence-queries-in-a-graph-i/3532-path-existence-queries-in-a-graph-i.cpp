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
    vector<bool> pathExistenceQueries(int n, vector<int>& nums, int maxDiff, vector<vector<int>>& queries) {
        DisJointSet ds(n);
        for(int i=1;i<n;i++){
            if(abs(nums[i]-nums[i-1])<=maxDiff) ds.unionbyrank(i,i-1);
        }
        vector<bool>ans;
        for(auto x:queries){
            ans.emplace_back(ds.fup(x[0])==ds.fup(x[1]));
        }
        return ans;
    }
};