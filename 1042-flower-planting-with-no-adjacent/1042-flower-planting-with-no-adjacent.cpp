class Solution {
public:

    vector<int>ans;
    vector<vector<int>>graph;

    bool issafe(int node,int color){
        for(auto it:graph[node]){
            if(ans[it-1]==color) return false;
        }
        return true;
    }

    bool colorgraph(int node){
        if(node>=graph.size()) return true;
        
        for(int i=1;i<=4;i++){
            if(!issafe(node,i)) continue;
            ans[node-1]=i;
            if(colorgraph(node+1)) return true;
            ans[node-1]=0;
        }
        return false;
    }

    vector<int> gardenNoAdj(int n, vector<vector<int>>& paths) {
        ans.resize(n,0);
        graph.resize(n+1);
        for(auto it:paths){
            graph[it[0]].emplace_back(it[1]);
            graph[it[1]].emplace_back(it[0]);
        }
        for(int i=1;i<=n;i++){
            if(ans[i-1]==0){
                colorgraph(i);
            }
        }
        return ans;
    }
};