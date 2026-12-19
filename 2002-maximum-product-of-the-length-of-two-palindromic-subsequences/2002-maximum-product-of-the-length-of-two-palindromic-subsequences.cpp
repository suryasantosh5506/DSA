class Solution {
public:

    int n,ans;

    bool palindrome(string &s){
        int n=s.size();
        int i=0,j=n-1;
        while(i<j) if(s[i++]!=s[j--]) return false;
        return true;
    }

    void solution(int i,string a,string b,string &s){
        if(i==n){
            if(palindrome(a) && palindrome(b)){
                ans=max(ans,(int)(a.size()*b.size()));
            }
            return;
        }

        a+=s[i];
        solution(i+1,a,b,s);
        a.pop_back();

        b+=s[i];
        solution(i+1,a,b,s);
        b.pop_back();

        solution(i+1,a,b,s);
    }

    int maxProduct(string s) {
        n=s.size();
        ans=0;
        solution(0,"","",s);
        return ans;
    }
};