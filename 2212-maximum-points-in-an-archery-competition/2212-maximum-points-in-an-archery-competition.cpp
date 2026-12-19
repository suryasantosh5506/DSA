class Solution {
public:

    int maxi=0;
    vector<int>ans;

    void solution(int i,int score,int arrows,vector<int>&alice,vector<int>&arr){
        if(i==12){
            if(score>maxi){
                maxi=score;
                ans=arr;
                ans[0]+=arrows;
            }
            return;
        }

        solution(i+1,score,arrows,alice,arr);

        if(arrows>alice[i]){
            arr[i]=alice[i]+1;
            solution(i+1,score+i,arrows-(alice[i]+1),alice,arr);
            arr[i]=0;
        }
    }

    vector<int> maximumBobPoints(int numArrows, vector<int>& aliceArrows) {
        ans.resize(12,0);
        vector<int>arr(12,0);
        solution(0,0,numArrows,aliceArrows,arr);
        return ans;
    }
};