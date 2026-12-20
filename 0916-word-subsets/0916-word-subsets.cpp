class Solution {
public:
    vector<string> wordSubsets(vector<string>& words1, vector<string>& words2) {
        vector<string>ans;
        unordered_map<char,int>mpp;
        for(string &word:words2){
            unordered_map<char,int>temp;
            for(char &x:word) temp[x]++;
            for(auto it:temp) mpp[it.first]=max(mpp[it.first],it.second);
        }
        for(string &word:words1){
            unordered_map<char,int>mpp2;
            for(auto it:mpp) mpp2[it.first]=it.second;
            for(char &x:word){
                if(mpp2.count(x)) mpp2[x]--;
            }
            bool  ok=true;
            for(auto it:mpp2){
                if(it.second>0){
                    ok=false;
                    break;
                }
            }
            if(ok) ans.emplace_back(word);
        }
        return ans;
    }
};