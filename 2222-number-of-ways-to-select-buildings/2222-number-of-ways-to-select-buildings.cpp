typedef long long ll;
class Solution {
public:
    long long numberOfWays(string s) {
        ll cnt0=0,cnt1=0;
        ll cnt01=0,cnt10=0;
        ll ans=0;
        int n=s.size();

        for(int i=0;i<n;i++){
            if(s[i]=='0'){
                ans+=cnt01;
                cnt0++;
                cnt10+=cnt1;
            }else{
                ans+=cnt10;
                cnt1++;
                cnt01+=cnt0;
            }
        }
        return ans;
    }
};