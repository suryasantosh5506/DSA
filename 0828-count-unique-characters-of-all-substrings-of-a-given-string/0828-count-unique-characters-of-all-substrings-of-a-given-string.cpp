class Solution {
public:
    int uniqueLetterString(string s) {
        int ans=0;
        int n=s.size();
        vector<int>last(26,-1);
        unordered_map<int,vector<int>>mpp;
        for(int i=0;i<n;i++) mpp[s[i]-'A'].emplace_back(i);
        for(int i=0;i<n;i++){
            int noofstartpositions=i-last[s[i]-'A'];
            vector<int>&positions=mpp[s[i]-'A'];
            auto it=upper_bound(positions.begin(),positions.end(),i);
            int nextpos=(it==positions.end())?n:*it;
            int noofendpositions=nextpos-i;
            last[s[i]-'A']=i;
            ans+=noofstartpositions*noofendpositions;
        }
        return ans;      
    }
};