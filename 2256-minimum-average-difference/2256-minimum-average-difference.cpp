class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long sum=0;
        vector<int>pre(n,0);
        vector<int>suff(n,0);
        for(int i=0;i<n;i++){
            sum+=nums[i];
            pre[i]=sum/(i+1);
        }
        sum=0;
        for(int i=n-1;i>=0;i--){
            suff[i] = (i == n-1) ? 0 : sum / (n-i-1);
            sum+=nums[i];
        }
        int ans=-1,mini=INT_MAX;
        for(int i=0;i<n;i++){
            int diff=abs(pre[i]-suff[i]);
            if(diff<mini){
                mini=diff;
                ans=i;
            }
        }
        return ans;
    }
};