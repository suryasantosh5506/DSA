class Solution {
public:
    int minCost(int maxTime, vector<vector<int>>& edges, vector<int>& passingFees) {
        int n=passingFees.size();
        vector<vector<pair<int,int>>>graph(n);
        for(auto it:edges){
            graph[it[0]].emplace_back(it[1],it[2]);
            graph[it[1]].emplace_back(it[0],it[2]);
        }
        vector<vector<int>>dist(n,vector<int>(maxTime+1,INT_MAX));
        vector<int> minTime(n, INT_MAX);
        dist[0][0]=passingFees[0];
        priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>>pq;
        pq.push({passingFees[0],0,0});
        // {fee,time,node}

        while(!pq.empty()){
            auto top=pq.top();
            pq.pop();

            int fee=top[0];
            int time=top[1];
            int node=top[2];

            if(node==n-1) return fee;
            if(fee>dist[node][time]) continue;
            if(time>=minTime[node]) continue;
            minTime[node]=time;

            for(auto [v,wt]:graph[node]){
                if(time+wt>maxTime) continue;
                if(dist[v][time+wt]>fee+passingFees[v]){
                    dist[v][time+wt]=fee+passingFees[v];
                    pq.push({dist[v][time+wt],time+wt,v});
                }
            }
        }
        return -1;
    }
};