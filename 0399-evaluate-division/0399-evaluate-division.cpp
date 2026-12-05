class Solution {
public:

    unordered_map<string, vector<pair<string, double>>>graph;
    unordered_set<string>visited;

    double dfs(string src,string des){
        if(src==des) return 1;
        visited.insert(src);

        for(auto it:graph[src]){
            string next = it.first;
            double weight = it.second;

            if(visited.count(next)) continue;
            double res=dfs(next,des);
            if(res!=-1) return weight*res;
        }
        visited.erase(src);
        return -1;
    }

    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        unordered_set<string>nodes;
        vector<double>ans;
        for(int i=0;i<equations.size();i++){
            auto it=equations[i];
            nodes.insert(it[0]);
            nodes.insert(it[1]);
            graph[it[0]].emplace_back(it[1],values[i]);
            graph[it[1]].emplace_back(it[0],1/((double)values[i]));
        }

        for(auto it:queries){
            if(!nodes.count(it[0]) || !nodes.count(it[1])){
                ans.emplace_back(-1);
            }else{
                double res=dfs(it[0],it[1]);
                ans.emplace_back(res);
                visited.clear();
            }
        }
        return ans;
    }
};