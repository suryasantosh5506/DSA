class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mpp;
        map<int,string>distinct;
        int n=arr.size();
        for(auto &x:arr) mpp[x]++;
        for(int i=0;i<n;i++) if(mpp[arr[i]]==1) distinct[i]=arr[i];
        if(distinct.size()<k) return "";
        for(auto it:distinct){
            k--;
            if(k==0) return it.second;
        }
        return "";
    }
};