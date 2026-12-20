class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int ans=0;
        unordered_map<int,int>mpp;
        for(int &x:nums){
            if(mpp.count(x)) ans++;
            mpp[x]++;
        }
        return ans;
    }
};