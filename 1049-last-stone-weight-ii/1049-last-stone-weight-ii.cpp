class Solution {
public:

    int n;
    unordered_map<string,int>dp;

    int solution(int i,int diff,vector<int>&arr){
        if(i==n) return abs(diff);
        string s=to_string(i)+":"+to_string(diff);
        if(dp.count(s)) return dp[s];
        int ans=INT_MAX;
        ans=min(ans,solution(i+1,diff+arr[i],arr));
        ans=min(ans,solution(i+1,diff-arr[i],arr));
        return dp[s]=ans;
    }

    int lastStoneWeightII(vector<int>& stones) {
        n=stones.size();
        return solution(0,0,stones);
    }
};