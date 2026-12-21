class Solution {
public:
    int largestValsFromLabels(vector<int>& values, vector<int>& labels, int numWanted, int useLimit) {
        int n=labels.size();
        vector<vector<int>>arr;
        for(int i=0;i<n;i++) arr.push_back({values[i],labels[i]});
        sort(arr.rbegin(),arr.rend());
        unordered_map<int,int>mpp;
        int ans=0;
        for(int i=0;i<n;i++){
            if(numWanted==0) break;
            if(mpp[arr[i][1]]==useLimit) continue;
            mpp[arr[i][1]]++;
            ans+=arr[i][0];
            numWanted--;
        }
        return ans;
    }
};