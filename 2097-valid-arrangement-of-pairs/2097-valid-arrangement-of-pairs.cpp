class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>>graph;
        unordered_map<int,int>indegree;
        unordered_map<int,int>outdegree;

        for(auto &x:pairs){
            int u=x[0];
            int v=x[1];
            indegree[v]++;
            outdegree[u]++;
            graph[u].emplace_back(v);
        }

        int start=pairs[0][0];

        for(auto it:graph){
            if(outdegree[it.first]-indegree[it.first]==1){
                start=it.first;
                break;
            }
        }

        vector<int>st;
        vector<int>path;

        st.emplace_back(start);
        while(!st.empty()){
            auto top=st.back();

            if(!graph[top].empty()){
                int next=graph[top].back();
                st.emplace_back(next);
                graph[top].pop_back();
            }else{
                path.emplace_back(top);
                st.pop_back();
            }
        }
        
        reverse(path.begin(),path.end());
        vector<vector<int>>ans;
        for(int i=1;i<path.size();i++) ans.push_back({path[i-1],path[i]});
        return ans;
    }
};