class Solution {
public:
    int flipgame(vector<int>& fronts, vector<int>& backs) {
        unordered_set<int>bad;
        int n=fronts.size();
        for(int i=0;i<n;i++) if(fronts[i]==backs[i]) bad.insert(fronts[i]);

        int ans=INT_MAX;
        for(int &x:fronts) if(!bad.count(x)) ans=min(x,ans);
        for(int &x:backs) if(!bad.count(x)) ans=min(x,ans);
        return ans==INT_MAX?0:ans;
    }
};