typedef long long ll;
class DisJointSet{
public:
    vector<int>parent;
    vector<ll>sum;
    DisJointSet(int n){
        parent.resize(n+1);
        sum.resize(n+1,0);
        for(int i=0;i<=n;i++) parent[i]=i;
    }

    pair<int,ll> fup(int u){
        if(u==parent[u]) return {u,sum[u]};
        auto x=fup(parent[u]);
        parent[u]=x.first;
        sum[u]+=x.second;
        return {parent[u],sum[u]};
    }

    void unionbyrank(int u,int v){
        auto pu=fup(u);
        auto pv=fup(v);

        if(pu.first==pv.first) return;
        parent[pu.first]=pv.first;
        sum[pv.first]+=sum[pu.first];
    }
};

class Solution {
public:
    vector<long long> maximumSegmentSum(vector<int>& nums, vector<int>& removeQueries) {
        ll maxi=0;
        int n=removeQueries.size();
        DisJointSet ds(n);
        vector<ll>ans(n,0);
        vector<bool>active(nums.size(),false);
        for(int i=n-1;i>=0;i--){
            ans[i]=maxi;
            int q=removeQueries[i];
            active[q]=true;
            ds.sum[q]=nums[q];
            if(q-1>=0 && active[q-1]) ds.unionbyrank(q,q-1);
            if(q+1<n && active[q+1]) ds.unionbyrank(q,q+1);
            maxi=max(maxi,ds.sum[ds.fup(q).first]);
        }
        return ans;
    }
};