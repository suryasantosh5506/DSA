typedef long long ll;
class Solution {
public:
    long long findMaximumScore(vector<int>& nums) {
        ll ans=0;
        int n=nums.size();
        int maxi=0;
        for(int i=0;i<n-1;i++){
            maxi=max(maxi,nums[i]);
            ans+=maxi;
        }
        return ans;
    }
};