class Solution {
public:

    int n;

    double solution(int i,vector<int>&arr){
        if(i==n) return 0;

        double mn=DBL_MAX,mx=-DBL_MAX;
        double ans=0;
        for(int j=i;j<n;j++){
            mn=min(mn,(double)arr[j]);
            mx=max(mx,(double)arr[j]);
            ans+=(mx/mn);
        }
        ans+=solution(i+1,arr);
        return ans;
    }

    double extremumRatioSum(vector<int>& nums) {
        n=nums.size();
        return solution(0,nums);
    }
};