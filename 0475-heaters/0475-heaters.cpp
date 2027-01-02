class Solution {
public:

    bool possible(int mid,vector<int>&houses,vector<int>&heaters){
        int n=houses.size();
        int m=heaters.size();
        int i=0,j=0;
        while(i<n && j<m){
            if(abs(houses[i]-heaters[j])<=mid) i++;
            else j++;
        }
        return i==n;
    }

    int findRadius(vector<int>& houses, vector<int>& heaters) {
        sort(houses.begin(),houses.end());
        sort(heaters.begin(),heaters.end());
        int low=0,high=max(houses.back(),heaters.back());
        while(low<=high){
            int mid=low+(high-low)/2;
            if(possible(mid,houses,heaters)) high=mid-1;
            else low=mid+1;
        }
        return low;
    }
};