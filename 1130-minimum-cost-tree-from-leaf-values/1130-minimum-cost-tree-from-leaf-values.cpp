class Solution {
public:

    int n;
    vector<vector<int>>dp;

    int solution(int i,int j,vector<int>&arr){
        if(i==j) return 0;
        if(dp[i][j]!=-1) return dp[i][j];

        int ans=INT_MAX;
        for(int k=i;k<j;k++){
            int leftmax=*max_element(arr.begin()+i,arr.begin()+k+1);
            int rightmax=*max_element(arr.begin()+k+1,arr.begin()+j+1);
            int leftcost=solution(i,k,arr);
            int rightcost=solution(k+1,j,arr);
            ans=min(ans,leftmax*rightmax+leftcost+rightcost);
        }
        return dp[i][j]=ans;
    }

    int mctFromLeafValues(vector<int>& arr) {
        n=arr.size();
        dp.assign(n,vector<int>(n,-1));
        return solution(0,n-1,arr);
    }
};