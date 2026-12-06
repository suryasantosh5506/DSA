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

    bool issimilar(string &s,string &t){
        int n=s.size();
        int diff=0;
        for(int i=0;i<n;i++){
            if(s[i]!=t[i]) diff++;
        }
        return diff==0 || diff==2;
    }

    int numSimilarGroups(vector<string>& strs) {
        int n=strs.size();
        DisJointSet ds(n);
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(issimilar(strs[i],strs[j])){
                    ds.unionbyrank(i,j);
                }
            }
        }
        unordered_set<int>st;
        for(int i=0;i<n;i++){
            st.insert(ds.fup(i));
        }
        return st.size();
    }
};