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
        if(parent[u]==u) return u;
        return parent[u]=fup(parent[u]);
    }

    void unionbyrank(int u,int v){
        int pu=fup(u);
        int pv=fup(v);

        if(pu==pv) return;

        if(rank[pu]>rank[pv]) parent[pv]=pu;
        else if(rank[pv]>rank[pu]) parent[pu]=pv;
        else{
            parent[pv]=pu;
            rank[pu]++;
        }
    }
};


class Solution {
public:
    string smallestEquivalentString(string s1, string s2, string baseStr) {
        int n=s1.size();
        DisJointSet ds(26);

        for(int i=0;i<n;i++){
            ds.unionbyrank(s1[i]-'a',s2[i]-'a');
        }

        unordered_map<int,multiset<int>>components;

        for(int i=0;i<26;i++){
            int p=ds.fup(i);
            components[p].insert(i);
        }

        string ans="";
        for(char &x:baseStr){
            int p=ds.fup(x-'a');
            ans+=(*components[p].begin())+'a';
        }
        return ans;
    }
};