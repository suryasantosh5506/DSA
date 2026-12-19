class Solution {
public:

    int n,k;
    unordered_map<int,int>used;

    int solution(int i,vector<int>&nums){
        if(i==n) return 1;

        int ans=solution(i+1,nums);
        int x=nums[i];
        if(used[x-k]==0 && used[x+k]==0){
            used[x]++;
            ans+=solution(i+1,nums);
            used[x]--;
        }

        return ans;
    }

    int beautifulSubsets(vector<int>& nums, int k) {
        n=nums.size();
        this->k=k;
        return solution(0,nums)-1;
    }
};