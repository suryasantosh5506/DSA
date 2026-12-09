class Solution {
public:
    int countMatchingSubarrays(vector<int>& nums, vector<int>& pattern) {
        vector<int>arr;
        int n=nums.size();
        for(int i=0;i<n-1;i++){
            if(nums[i+1]>nums[i]) arr.emplace_back(1);
            else if(nums[i+1]==nums[i]) arr.emplace_back(0);
            else arr.emplace_back(-1);
        }
        n=arr.size();
        int m=pattern.size();
        vector<int>lps(m,0);
        int length=0;
        int j=1;
        while(j<m){
            if(pattern[j]==pattern[length]){
                lps[j]=length+1;
                j++;
                length++;
            }else{
                if(length==0) j++;
                else length=lps[length-1];
            }
        }
        int ans=0;
        int i=0;
        j=0;
        while(i<n){
            if(j==m){
                ans++;
                j=lps[j-1];
            }

            if(arr[i]==pattern[j]){
                i++;
                j++;
            }else{
                if(j==0) i++;
                else j=lps[j-1];
            }
        }
        if(j==m) ans++;
        return ans;
    }
};