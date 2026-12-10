class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>indexes;
        int n=nums.size();
        for(int i=0;i<n;i++) indexes[nums[i]]=i;
        for(auto it:operations){
            int idx=indexes[it[0]];
            indexes.erase(it[0]);
            indexes[it[1]]=idx;
        }
        for(auto it:indexes) nums[it.second]=it.first;
        return nums;
    }
};