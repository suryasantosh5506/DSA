class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>mpp;
        for(int &x:bulbs) mpp[x]++;
        vector<int>ans;
        for(auto it:mpp) if((it.second%2)==1) ans.emplace_back(it.first);
        return ans;
    }
};