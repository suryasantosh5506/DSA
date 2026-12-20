class Solution {
public:

    bool anagram(string &s,unordered_map<char,int>mpp){
        for(char &x:s){
            if(!mpp.contains(x)) return false;
            mpp[x]--;
            if(mpp[x]<0) return false;
        }

        for(auto it:mpp) if(it.second!=0) return false;
        return true;
    }

    int minAnagramLength(string s) {
        int n=s.size();
        for(int len=1;len<n;len++){
            if(n%len!=0) continue;
            unordered_map<char,int>mpp;
            for(int i=0;i<len;i++) mpp[s[i]]++;
            bool ok=true;
            for(int i=len;i<n;i+=len){
                string t=s.substr(i,len);
                if(!anagram(t,mpp)){
                    ok=false;
                    break;
                }
            }
            if(ok) return len;
        }
        return n;
    }
};