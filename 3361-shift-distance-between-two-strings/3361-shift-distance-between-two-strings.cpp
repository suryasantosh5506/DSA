typedef long long ll;
class Solution {
public:
    long long shiftDistance(string s, string t, vector<int>& nextCost, vector<int>& previousCost) {
        vector<vector<pair<int,int>>>graph(26);
        for(int i=0;i<26;i++){
            graph[i].emplace_back((i-1+26)%26,previousCost[i]);
            graph[i].emplace_back((i+1)%26,nextCost[i]);
        }
        
        vector<vector<ll>>dist(26,vector<ll>(26,LLONG_MAX));
        for(int src=0;src<26;src++){
            priority_queue<pair<ll,int>,vector<pair<ll,int>>,greater<pair<ll,int>>>pq;
            pq.push({0,src});
            dist[src][src]=0;

            while(!pq.empty()){
                auto [cost,node]=pq.top();
                pq.pop();
                
                if(cost>dist[src][node]) continue;

                for(auto [v,wt]:graph[node]){
                    if(dist[src][v]>cost+wt){
                        dist[src][v]=cost+wt;
                        pq.push({cost+wt,v});
                    }
                }
            }
        }
        ll ans=0;
        int n=s.size();
        for(int i=0;i<n;i++){
            ans+=dist[s[i]-'a'][t[i]-'a'];
        }
        return ans;
    }
};