class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int i=0,j=1;
        int ans=0;
        while(j<n){
            if(j==i){
                j++;
                continue;
            }
            int diff=nums[j]-nums[i];
            if(diff==k){
                ans++;
                int a=nums[i];
                int b=nums[j];
                while(i<j && nums[i]==a) i++;
                while(j<n && nums[j]==b) j++;
            }else if(diff>k) i++;
            else j++;
        }
        return ans;
    }
};