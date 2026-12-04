class Solution {
public:
    int numSpecialEquivGroups(vector<string>& words) {
        int n=words.size();
        unordered_map<string,int>mpp;
        for(int i=0;i<n;i++){
            string even="",odd="";
            string word=words[i];
            for(int j=0;j<word.size();j++){
                if(j%2==1) odd+=word[j];
                else even+=word[j];
            }
            sort(odd.begin(),odd.end());
            sort(even.begin(),even.end());
            string final=odd+even;
            mpp[final]++;
        }
        return mpp.size();
    }
};