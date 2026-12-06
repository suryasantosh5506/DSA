class Solution {
public:

    unordered_map<string,vector<string>>graph;
    vector<string>ans;

    void dfs(string node){
        while(!graph[node].empty()){
            string next=graph[node].back();
            graph[node].pop_back();
            dfs(next);
        }
        ans.emplace_back(node);
    }

    vector<string> findItinerary(vector<vector<string>>& tickets) {
        for(auto it:tickets){
            graph[it[0]].emplace_back(it[1]);
        }
        for(auto &it:graph){
            sort(it.second.rbegin(),it.second.rend());
        }
        dfs("JFK");
        reverse(ans.begin(),ans.end());
        return ans;
    }
};