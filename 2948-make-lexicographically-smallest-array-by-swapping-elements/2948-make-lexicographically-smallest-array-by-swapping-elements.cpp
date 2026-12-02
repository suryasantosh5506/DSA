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
    vector<int> lexicographicallySmallestArray(vector<int>& nums, int limit) {
        vector<pair<int,int>>v;
        int n=nums.size();
        for(int i=0;i<n;i++) v.emplace_back(nums[i],i);

        sort(v.begin(),v.end());
        DisJointSet ds(n);

        for(int i=1;i<n;i++) {
            if(v[i].first- v[i-1].first<=limit) {
                ds.unionbyrank(v[i].second,v[i-1].second);
            }
        }

        unordered_map<int,vector<int>>components;
        for(int i=0;i<n;i++){
            int p=ds.fup(i);
            components[p].emplace_back(nums[i]);
        }
        
        for(auto &it:components){
            sort(it.second.begin(),it.second.end());
        }
        unordered_map<int,int>idx;
        vector<int>ans;
        for(int i=0;i<n;i++){
            int p=ds.fup(i);
            ans.emplace_back(components[p][idx[p]++]);
        }
        return ans;
    }
};