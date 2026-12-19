class Solution {
public:

    vector<vector<int>>graph;

    vector<int> bfs(int i,int n){
        vector<int>visited(n,0);
        vector<int>ans(n,0);
        queue<pair<int,int>>q;
        q.push({i,0});
        visited[i]=1;
        ans[i]=0;

        while(!q.empty()){
            auto [top,d]=q.front();
            q.pop();
            if(d!=0) ans[d-1]++;

            for(auto it:graph[top]){
                if(!visited[it]){
                    visited[it] = 1;
                    q.push({it, d+1});
                }
            }
        }
        return ans;
    }

    vector<int> countOfPairs(int n, int x, int y) {
        graph.resize(n);
        for(int i=0;i<n-1;i++){
            graph[i].emplace_back(i+1);
            graph[i+1].emplace_back(i);
        }
        graph[x-1].emplace_back(y-1);
        graph[y-1].emplace_back(x-1);
        vector<int>ans(n,0);
        for(int i=0;i<n;i++){
            vector<int>arr=bfs(i,n);
            for(int i=0;i<n;i++) ans[i]+=arr[i];
        }
        return ans;
    }
};