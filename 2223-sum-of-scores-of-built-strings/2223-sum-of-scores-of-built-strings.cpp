typedef long long ll;
class Solution {
public:
    long long sumScores(string s) {
        ll ans=0;
        int n=s.size();
        int l=0,r=0;
        vector<ll>z(n,0);
        for(int i=1;i<n;i++){
            if(i<r){
                z[i]=z[i-l];
                if(i+z[i]>r) z[i]=r-i;
            }
            while(i+z[i]<n && s[z[i]]==s[i+z[i]]) z[i]++;
            if(i+z[i]>r){
                l=i;
                r=i+z[i];
            }
        }
        for(ll &x:z) ans+=x;
        return ans+n;
    }
};