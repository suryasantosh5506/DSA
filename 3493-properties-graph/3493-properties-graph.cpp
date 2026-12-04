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
    int numberOfComponents(vector<vector<int>>& properties, int k) {
        int n=properties.size();
        DisJointSet ds(n);
        for(int i=0;i<n;i++){
            unordered_set<int>si;
            for(auto it:properties[i]) si.insert(it);
            for(int j=i+1;j<n;j++){
                unordered_set<int>sj;
                int count=0;
                for(auto it:properties[j]) sj.insert(it);
                for(auto it:si) if(sj.count(it)) count++;
                if(count>=k) ds.unionbyrank(i,j);
            }
        }

        unordered_set<int>st;
        for(int i=0;i<n;i++) st.insert(ds.fup(i));
        return st.size();
    }
};