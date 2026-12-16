class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return 1;
        vector<int>pre(n,1);
        vector<int>suff(n,1);
        for(int i=1;i<n;i++) if(nums[i]>=nums[i-1]) pre[i]+=pre[i-1];
        for(int i=n-2;i>=0;i--) if(nums[i+1]>=nums[i]) suff[i]+=suff[i+1];
        int maxi=max(pre[n-1],suff[0]);
        // replace first or last ele
        maxi=max({maxi,1+suff[1],1+pre[n-2]});
        for(int i=1;i<n-1;i++){
            maxi=max(maxi,1+max(pre[i-1],suff[i+1]));
            if (nums[i-1] <= nums[i+1]) {
                maxi = max(maxi,1+pre[i-1] + suff[i+1]);
            }
        }
        return maxi;
    }
};