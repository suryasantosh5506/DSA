class Solution {
public:
    int hIndex(vector<int>& citations) {
        int ans=0;
        int n=citations.size();
        sort(citations.begin(),citations.end()) ;
        for(int i=0;i<n;i++){
            int papers=n-i;
            if(citations[i]>=papers){
                ans=max(ans,papers);
            }
        }
        return ans;
    }
};