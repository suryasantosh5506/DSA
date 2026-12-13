typedef long long ll;
class Solution {
public:
    char kthCharacter(long long k, vector<int>& operations) {
        int n=operations.size();
        vector<ll>lengths(n);
        ll len=1;
        for(int i=0;i<n;i++){
            lengths[i]=len;
            len=min(k,2ll*len);
        }

        ll shifts=0;
        for(int i=n-1;i>=0;i--){
            ll prevstringlen=lengths[i];
            if(k>prevstringlen){
                k-=prevstringlen;
                if(operations[i]==1) shifts++;
            }
        }
        return 'a'+(shifts%26);
    }
};