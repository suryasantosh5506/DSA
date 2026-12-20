class Solution {
public:
    int eliminateMaximum(vector<int>& dist, vector<int>& speed) {
        vector<vector<int>>arr;
        int n=dist.size();
        for(int i=0;i<n;i++){
            arr.push_back({dist[i],speed[i]});
        }
        sort(arr.begin(),arr.end(),[&](auto &a,auto &b){
            return ((double)a[0]/(double)a[1])<((double)b[0]/(double)b[1]);
        });
        int t=0;
        int i=0;
        for(;i<n;i++){
            auto &x=arr[i];
            if(t>=((double)x[0]/(double)x[1])) break;
            t++;
        }
        return i;
    }
};