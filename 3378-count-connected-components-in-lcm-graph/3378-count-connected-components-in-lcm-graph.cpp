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
    int countComponents(vector<int>& nums, int threshold) {
        int n=nums.size();
        DisJointSet ds(threshold+1);
        vector<bool>present(threshold+1,false);
        for(int &x:nums) if(x<=threshold) present[x]=true;

        for(int i=0;i<n;i++){
            int num=nums[i];
            if(num>threshold) continue;
            for(int j=2*num;j<=threshold;j+=num){
                ds.unionbyrank(num,j);
            }
        }

        unordered_set<int>st;
        int ans=0;
        for(int &x:nums){
            if(x>threshold) ans++;
            else st.insert(ds.fup(x));
        }
        return ans+st.size();
    }
};