class Solution {
public:
    int minimumLength(string s) {
        int n=s.size();
        vector<int>mpp(26,0);
        int removed=0;
        for(int i=0;i<n;i++){
            if(mpp[s[i]-'a']>=2){
                mpp[s[i]-'a']--;
                removed+=2;
            }else{
                mpp[s[i]-'a']++;
            }
        }
        return n-removed;
    }
};