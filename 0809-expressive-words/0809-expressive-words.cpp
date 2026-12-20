class Solution {
public:

    bool solution(string &s,string &word){
        int n=s.size();
        int m=word.size();
        int i=0,j=0;

        while(i<n && j<m){
            if(s[i]!=word[j]) return false;
            int scount=0,wordcount=0;
            char x=s[i];
            while(i<n && s[i]==x){
                scount++;
                i++;
            }

            while(j<m && word[j]==x){
                wordcount++;
                j++;
            }

            if(scount<3 && scount!=wordcount) return false;
            if(scount>=3 && scount<wordcount) return false;
        }
        return i==n && j==m;
    }

    int expressiveWords(string s, vector<string>& words) {
        int ans=0;
        for(string &word:words) ans+=solution(s,word);
        return ans;
    }
};