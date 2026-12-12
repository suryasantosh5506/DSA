typedef long long ll;
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end(),[&](int a,int b){
            return abs((ll)a)>abs((ll)b);
        });
        return abs(1ll*nums[0]*nums[1])*100000ll;
    }
};