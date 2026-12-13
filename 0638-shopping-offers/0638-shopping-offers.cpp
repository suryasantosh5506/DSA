class Solution {
public:

    map<vector<int>,int>dp;

    int solution(vector<int>& price, vector<vector<int>>& special, vector<int>& needs){
        if(dp.count(needs)) return dp[needs];

        int ans=0;
        int n=needs.size();
        for(int i=0;i<n;i++){
            ans+=needs[i]*price[i];
        }

        for(auto &offer:special){
            bool valid=true;
            vector<int>newneeds=needs;
            for(int i=0;i<n;i++){
                if(newneeds[i]<offer[i]){
                    valid=false;
                    break;
                }
                newneeds[i]-=offer[i];
            }
            if(valid) ans=min(ans,offer[n]+solution(price,special,newneeds));
        }
        return dp[needs]=ans;
    }

    int shoppingOffers(vector<int>& price, vector<vector<int>>& special, vector<int>& needs) {
        return solution(price,special,needs);
    }
};