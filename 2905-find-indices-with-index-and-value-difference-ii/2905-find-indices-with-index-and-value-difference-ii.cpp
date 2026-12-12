class Solution {
public:
    vector<int> findIndices(vector<int>& nums, int indexDifference, int valueDifference) {
        int mini=0;
        int maxi=0;
        int n=nums.size();
        for(int i=indexDifference;i<n;i++){
            if(nums[i-indexDifference]<nums[mini]){
                mini=i-indexDifference;
            }
            if(nums[i-indexDifference]>nums[maxi]){
                maxi=i-indexDifference;
            }
            
            if(abs(nums[i]-nums[mini])>=valueDifference){
                return {i,mini};
            }
            if(abs(nums[i]-nums[maxi])>=valueDifference){
                return {i,maxi};
            }
        }
        return {-1,-1};
    }
};