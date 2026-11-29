class Solution {
public:
    int numTeams(vector<int>& rating) {
        int n=rating.size();
        int ans=0;
        for(int i=0;i<n;i++){
            int leftsmaller=0,leftgreater=0;
            int rightsmaller=0,rightgreater=0;
            for(int j=0;j<i;j++){
                if(rating[j]<rating[i]) leftsmaller++;
                else if(rating[j]>rating[i]) leftgreater++;
            }
            for(int k=i+1;k<n;k++){
                if(rating[k]<rating[i]) rightsmaller++;
                else if(rating[k]>rating[i]) rightgreater++;
            }
            ans+=leftsmaller*rightgreater;
            ans+=leftgreater*rightsmaller;
        }
        return ans;
    }
};