class Solution {
public:
    int numFriendRequests(vector<int>& ages) {
        vector<int>arr(121,0);
        for(int &x:ages) arr[x]++;
        int ans=0;
        for(int x=1;x<=120;x++){
            if(arr[x]==0) continue;
            for(int y=1;y<=120;y++){
                if(y>0.5*x+7 && x>=y){
                    if(x==y) ans+=arr[x]*(arr[x]-1);
                    else ans+=arr[x]*arr[y];
                }
            }
        }
        return ans;
    }
};