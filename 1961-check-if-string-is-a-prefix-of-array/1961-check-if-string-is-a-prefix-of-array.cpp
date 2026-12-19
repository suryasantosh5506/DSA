class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.size();
        int w=words.size();
        int i=0;
        for(string &word:words){
            if(i==n) return true;
            if(s.substr(i,word.size())!=word) return false;
            i+=word.size();
        }
        return i==n;
    }
};