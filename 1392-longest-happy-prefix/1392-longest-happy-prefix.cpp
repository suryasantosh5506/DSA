class Solution {
public:
    string longestPrefix(string s) {
        int n=s.size();
        vector<int>lps(n,0);
        int longest=0;
        int j=1;
        while(j<n){
            if(s[j]==s[longest]){
                lps[j]=longest+1;
                longest++;
                j++;
            }else{
                if(longest==0) j++;
                else longest=lps[longest-1];
            }
        }
        cout << s.substr(0,lps[n-1]) << endl;
        return s.substr(0,lps[n-1]);
    }
};