typedef long long ll;
class Solution {
public:
    vector<long long> maximumEvenSplit(long long finalSum) {
        vector<ll>ans;
        if(finalSum%2!=0) return ans;
        ll num=2;
        while(finalSum>=num){
            finalSum-=num;
            ans.emplace_back(num);
            num+=2;
        }
        ans.back()+=finalSum;
        return ans;
    }
};