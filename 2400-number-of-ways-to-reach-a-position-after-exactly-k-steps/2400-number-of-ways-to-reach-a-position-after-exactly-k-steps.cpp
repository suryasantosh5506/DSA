class Solution {
public:

    const int mod=1e9+7;
    vector<vector<int>>dp;
    int start,offset;

    int solution(int pos,int end,int k){
        if(k==0) return pos==end;
        int idx=pos-start+offset;
        if(dp[idx][k]!=-1) return dp[idx][k];

        int ways=0;
        ways=(ways+solution(pos-1,end,k-1))%mod;
        ways=(ways+solution(pos+1,end,k-1))%mod;
        return dp[idx][k]=ways;
    }

    int numberOfWays(int startPos, int endPos, int k) {
        start=startPos;
        offset=k;
        if(abs(startPos-endPos)>k || (k-abs(startPos-endPos))%2!=0) return 0;
        dp.assign(2*k+1,vector<int>(k+1,-1));
        return solution(startPos,endPos,k);
    }
};