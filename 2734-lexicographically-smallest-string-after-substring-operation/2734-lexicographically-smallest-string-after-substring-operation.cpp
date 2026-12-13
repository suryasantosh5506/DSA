class Solution {
public:
    string smallestString(string s) {
        int i=0;
        int n=s.size();
        while(i<n && s[i]=='a') i++;
        if(i==n){
            s[n-1]='z';
            return s;
        }
        for(int j=i;j<n && s[j]!='a';j++){
            s[j]='a'+((s[j]-'a')-1+26)%26;
        }
        return s;
    }
};