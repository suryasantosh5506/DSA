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
    vector<int> findAllPeople(int n, vector<vector<int>>& meetings, int firstPerson) {
        DisJointSet ds(n);
        map<int,vector<vector<int>>>mpp;
        // {time,meeting}
        for(auto m:meetings){
            mpp[m[2]].push_back({m[0],m[1]});
        }
        vector<bool>secret(n,false);
        secret[0]=true;
        secret[firstPerson]=true;
        unordered_set<int>secretroots;
        for(auto &it : mpp) {
            auto &meet = it.second;
            unordered_set<int>secretRoots;
            unordered_set<int>seen;
            vector<int>people;

            // Collect unique participants and union all meetings.
            for(auto &m : meet) {
                int u = m[0], v = m[1];
                ds.unionbyrank(u, v);
                if(!seen.count(u)){
                    seen.insert(u);
                    people.push_back(u);
                }
                if(!seen.count(v)){
                    seen.insert(v);
                    people.push_back(v);
                }
            }

            // Find components containing someone who knows the secret.
            for(int person : people) {
                if(secret[person]) {
                    secretRoots.insert(ds.fup(person));
                }
            }

            // Spread the secret within those components.
            for(int person : people) {
                if(secretRoots.count(ds.fup(person))) {
                    secret[person] = true;
                }
            }

            // Reset participants who didn't learn the secret.
            for(int person : people) {
                if(!secret[person]) {
                    ds.parent[person] = person;
                    ds.rank[person] = 0;
                }
            }
        }

        vector<int>ans;
        for(int i=0;i<n;i++){
            if(secret[i]) ans.emplace_back(i);
        }
        return ans;
    }
};