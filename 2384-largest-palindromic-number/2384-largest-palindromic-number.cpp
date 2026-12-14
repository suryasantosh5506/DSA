class Solution {
public:
    string largestPalindromic(string num) {
        vector<int>freq(10,0);
        for(char &x:num) freq[x-'0']++;
        string left="",middle="";
        int maxodd=0;
        for(int d=9;d>=0;d--){
            int leftfreq=freq[d]/2;
            if(d==0 && left.empty()) continue;
            left+=string(leftfreq,d+'0');
            if(freq[d]%2==1 && middle.empty()){
                middle=string(1,d+'0');
            }
        }
        if(middle.empty() && left.empty()) return "0";
        string ans=left+middle;
        reverse(left.begin(),left.end());
        ans+=left;
        return ans;
    }
};