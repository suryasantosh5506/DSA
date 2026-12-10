class Solution {
public:
    string shortestPalindrome(string s) {
        string rev=s;
        reverse(rev.begin(),rev.end());
        string temp=s+"#"+rev;
        int n=temp.size();
        vector<int>lps(n,0);
        int j=1,length=0;
        while(j<n){
            if(temp[j]==temp[length]){
                lps[j]=length+1;
                length++;
                j++;
            }else{
                if(length==0) j++;
                else length=lps[length-1];
            }
        }
        int longest=lps[n-1];
        string remaining=s.substr(longest);
        reverse(remaining.begin(),remaining.end());
        return remaining+s;
    }
};