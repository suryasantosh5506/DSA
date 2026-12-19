typedef long long ll;
class Solution {
public:
    long long appealSum(string s) {
        ll ans=0;
        int n=s.size();
        vector<int>last(26,-1);
        for(int i=0;i<n;i++){
            ll noofstartpositions=i-last[s[i]-'a'];
            ll noofendpositions=n-i;
            last[s[i]-'a']=i;
            ans+=1ll*noofstartpositions*noofendpositions;
        }
        return ans;
    }
};