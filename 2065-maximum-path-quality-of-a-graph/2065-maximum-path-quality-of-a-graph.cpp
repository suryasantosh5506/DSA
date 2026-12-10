class Solution {
public:

    vector<vector<pair<int,int>>>graph;
    unordered_set<int>visited;
    int ans=0;

    void solution(int node,int time,int maxi,int quality,vector<int>& values){
        if(node==0) ans=max(ans,quality);
        if(time==maxi) return;
        bool inserted= (visited.count(node)==0);
        visited.insert(node);

        for(auto [v,t]:graph[node]){
            if(time+t>maxi) continue;
            solution(v,time+t,maxi,(visited.count(v)?quality:quality+values[v]),values);
        }
        if(inserted) visited.erase(node);
        return;
    }

    int maximalPathQuality(vector<int>& values, vector<vector<int>>& edges, int maxTime) {
        int n=values.size();
        graph.resize(n);
        for(auto it:edges){
            graph[it[0]].emplace_back(it[1],it[2]);
            graph[it[1]].emplace_back(it[0],it[2]);
        }
        solution(0,0,maxTime,values[0],values);
        return ans;
    }
};