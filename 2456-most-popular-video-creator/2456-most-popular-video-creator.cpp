typedef long long ll;
class Solution {
public:
    vector<vector<string>> mostPopularCreator(vector<string>& creators, vector<string>& ids, vector<int>& views) {
        vector<vector<string>>ans;
        unordered_map<string,ll>viewscnt;
        unordered_map<string,vector<pair<int,string>>>mpp;
        // {creator,{view,id}};
        int n=views.size();
        for(int i=0;i<n;i++){
            viewscnt[creators[i]]+=views[i];
            mpp[creators[i]].emplace_back(views[i],ids[i]);
        }
        ll maxi=0;
        for(auto it:viewscnt){
            maxi=max(maxi,it.second);
        }
        vector<string>populars;
        for(auto it:viewscnt){
            if(it.second==maxi) populars.emplace_back(it.first);
        }
        for(string &s:populars){
            auto &t=mpp[s];
            sort(t.begin(),t.end(),[&](auto &a,auto &b){
                if(a.first==b.first) return a.second<b.second;
                return a.first>b.first;
            });
            ans.push_back({s,t[0].second});
        }
        return ans;
    }
};