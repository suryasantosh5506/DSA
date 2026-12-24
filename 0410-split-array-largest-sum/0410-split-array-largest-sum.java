class Solution {

    boolean possible(int mid,int nums[],int k){
        int pages=0,stu=1;
        for(int x:nums){
            if(pages+x<=mid){
                pages+=x;
            }else{
                pages=x;
                stu++;
            }
            if(stu>k) return false;
        }
        return true;
    }

    public int splitArray(int[] nums, int k) {
        int n=nums.length;
        int low=Arrays.stream(nums).max().getAsInt();
        int high=Arrays.stream(nums).sum();
        int ans=0;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(possible(mid,nums,k)){
                ans=mid;
                high=mid-1;
            }else low=mid+1;
        }
        return ans;
    }
}