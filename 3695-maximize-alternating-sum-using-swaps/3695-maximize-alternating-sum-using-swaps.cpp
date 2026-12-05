typedef long long ll;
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
    long long maxAlternatingSum(vector<int>& nums, vector<vector<int>>& swaps) {
        ll ans=0;
        int n=nums.size();
        DisJointSet ds(n);
        for(auto it:swaps){
            ds.unionbyrank(it[0],it[1]);
        }
        unordered_map<int,multiset<int>>components;
        for(int i=0;i<n;i++){
            components[ds.fup(i)].insert(nums[i]);
        }
        for(int i=0;i<n;i++){
            if(i%2==0){
                int parent=ds.fup(i);
                int maxi=*components[parent].rbegin();
                components[parent].erase(components[parent].find(maxi));
                ans+=maxi;
            }else{
                int parent=ds.fup(i);
                int mini=*components[parent].begin();
                components[parent].erase(components[parent].begin());
                ans-=mini;
            }
        }
        return ans;
    }
};