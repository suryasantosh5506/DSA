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
    int largestComponentSize(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        DisJointSet ds(n+1);
        unordered_map<int,int>primefactorfirstocc;
        for(int i=0;i<n;i++){
            int x=nums[i];
            for(int p=2;p*p<=x;p++){
                if(x%p==0){
                    if(primefactorfirstocc.count(p)) ds.unionbyrank(i,primefactorfirstocc[p]);
                    else primefactorfirstocc[p]=i;
                    while(x%p==0) x/=p;
                }
            }
            if(x>1){
                if(primefactorfirstocc.count(x)) ds.unionbyrank(i,primefactorfirstocc[x]);
                else primefactorfirstocc[x]=i;
            }
        }
        int maxi=0;
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++){
            mpp[ds.fup(i)]++;
            maxi=max(maxi,mpp[ds.fup(i)]);
        }
        return maxi;
    }
};