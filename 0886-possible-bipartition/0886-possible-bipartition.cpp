class Solution {
public:

    vector<vector<int>>graph;
    vector<int>visited;

    bool dfs(int node,int color){
        visited[node]=color;

        for(auto it:graph[node]){
            if(visited[it]==color) return false;
        }

        for(auto it:graph[node]){
            if(visited[it]==-1){
                if(!dfs(it,!color)) return false;
            }
        }
        return true;
    }

    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        graph.resize(n+1);
        visited.resize(n+1,-1);
        for(auto it:dislikes){
            graph[it[0]].emplace_back(it[1]);
            graph[it[1]].emplace_back(it[0]);
        }
        for(int i=1;i<=n;i++){
            if(visited[i]==-1){
                if(!dfs(i,0)) return false;
            }
        }
        return true;
    }
};