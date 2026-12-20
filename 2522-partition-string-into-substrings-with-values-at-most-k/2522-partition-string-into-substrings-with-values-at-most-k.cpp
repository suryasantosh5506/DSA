typedef long long ll;
class Solution {
public:
    int minimumPartition(string s, int k) {
        ll num=0;
        int ans=1;
        int n=s.size();
        for(char &x:s){
            int digit=x-'0';
            if(digit>k) return -1;
            num=1ll*num*10+digit;
            if(num>k){
                ans++;
                num=digit;
            }
        }
        return ans;
    }
};