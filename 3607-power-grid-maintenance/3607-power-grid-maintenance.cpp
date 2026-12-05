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
    vector<int> processQueries(int n, vector<vector<int>>& connections, vector<vector<int>>& queries) {
        DisJointSet ds(n+1);
        vector<int>ans;
        unordered_set<int>st;
        for(auto it:connections){
            ds.unionbyrank(it[0],it[1]);
        }

        unordered_map<int,set<int>>components;
        for(int i=1;i<=n;i++){
            components[ds.fup(i)].insert(i);
        }

        for(auto it:queries){
            if(it[0]==1){
                if(!st.count(it[1])){
                    ans.emplace_back(it[1]);
                    continue;
                }
                int parent=ds.fup(it[1]);
                if(components[parent].empty()) ans.emplace_back(-1);
                else ans.emplace_back(*(components[parent].begin()));
            }else{
                st.insert(it[1]);
                int parent=ds.fup(it[1]);
                components[parent].erase(it[1]);
            }
        }
        return ans;
    }
};