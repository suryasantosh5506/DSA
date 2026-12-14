class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        int maxDivisons=0;
        for(int &x:nums){
            int divisons=0;
            while(x>0){
                if(x%2==1){
                    ans++;
                    x--;
                }else{
                    divisons++;
                    x/=2;
                }
            }
            maxDivisons=max(divisons,maxDivisons);
        }
        return ans+maxDivisons;
    }
};