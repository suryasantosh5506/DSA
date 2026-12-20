class Solution {
public:
    string breakPalindrome(string palindrome) {
        int n=palindrome.size();
        if(n==1) return "";
        int cnt=count(palindrome.begin(),palindrome.end(),'a');
        if(cnt==n){
            palindrome[n-1]='b';
            return palindrome;
        }

        for(int i=0;i<n/2;i++){
            char &x=palindrome[i];
            if(x!='a'){
                x='a';
                return palindrome;
            }
        }
        palindrome[n-1]='b';
        return palindrome;
    }
};