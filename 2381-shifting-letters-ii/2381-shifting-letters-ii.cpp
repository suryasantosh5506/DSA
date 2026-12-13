class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n=s.size();
        vector<int>diff(n+1,0);
        for(auto &it:shifts){
            int start=it[0];
            int end=it[1];
            int dir=it[2];

            diff[start]+=(dir==1)?+1:-1;
            diff[end+1]-=(dir==1)?+1:-1;
        }
        int shift=0;
        for(int i=0;i<n;i++){
            shift=(shift+diff[i])%26;
            s[i]='a'+(((s[i]-'a')+shift+26)%26);
        }
        return s;
    }
};