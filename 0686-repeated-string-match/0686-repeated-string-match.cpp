class Solution {
public:

    bool kmp(string &text,string &pattern){
        int n=text.size();
        int m=pattern.size();
        vector<int>lps(m,0);
        int length=0;
        int j=1;
        while(j<m){
            if(pattern[j]==pattern[length]){
                lps[j]=length+1;
                length++;
                j++;
            }else{
                if(length==0) j++;
                else length=lps[length-1];
            }
        }

        int i=0;
        j=0;

        while(i<n){
            if(j==m) return true;

            if(text[i]==pattern[j]){
                i++;
                j++;
            }else{
                if(j==0) i++;
                else j=lps[j-1];
            }
        }
        return j==m;
    }

    int repeatedStringMatch(string a, string b) {
        string s="";
        int count=0;
        while(s.size()<b.size()){
            s+=a;
            count++;
        }

        if(kmp(s,b)) return count;
        s+=a;
        count++;
        return kmp(s,b)?count:-1;
    }
};