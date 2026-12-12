class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        unordered_map<string,int>mpp;
        vector<string>ans;
        for(int i=0;i+10<=s.size();i++){
            string sub=s.substr(i,10);
            mpp[sub]++;
            if(mpp[sub]==2) ans.emplace_back(sub);
        }
        return ans;
    }
};