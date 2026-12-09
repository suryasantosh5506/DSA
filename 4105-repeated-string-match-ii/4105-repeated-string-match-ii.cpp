
typedef long long ll;

class Solution {
public:
    bool repeatedStringMatch(string a, string b, int x, int y) {
        ll n=a.size();
        ll m=b.size();
        ll virtualn=n*x;
        ll virtualm=m*y;

        if (virtualm>virtualn) return false;

        // Build only the necessary prefix of b repeated.
        ll L = min(virtualm,n+m-gcd(n,m));

        string pattern="";
        for(ll i=0;i<L;i++) pattern+=b[i%m];

        // Build LPS
        int sz=pattern.size();
        vector<int>lps(sz,0);

        int len=0;
        int j=1;

        while(j<sz) {
            if(pattern[j]==pattern[len]) {
                lps[j] =++len;
                j++;
            }else{
                if(len==0) j++;
                else len=lps[len-1];
            }
        }

        // Only starting positions in the first copy of a matter.
        ll lastStart = min(n-1,virtualn-virtualm);
        ll limit=lastStart+L;

        // KMP matching
        ll i=0;
        j=0;

        while(i<limit) {
            if(j==sz) return true;

            char c=a[i%n];
            if (c==pattern[j]) {
                i++;
                j++;
            }else{
                if(j==0) i++;
                else j=lps[j-1];
            }
        }

        return j==sz;
    }
};
