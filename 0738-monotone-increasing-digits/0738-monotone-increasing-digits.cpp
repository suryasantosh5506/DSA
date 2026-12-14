class Solution {
public:
    int monotoneIncreasingDigits(int n) {
        string s=to_string(n);
        n=s.size();
        int i=1;
        while(i<n && s[i]>=s[i-1]) i++;
        if(i==n) return stoi(s);
        while(i>0 && s[i-1]>s[i]){
            s[i-1]--;
            i--;
        }
        while(i+1<n){
            i++;
            s[i]='9';
        }
        return stoi(s);
    }
};