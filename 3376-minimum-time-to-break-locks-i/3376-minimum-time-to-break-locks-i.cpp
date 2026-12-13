class Solution {
public:

    vector<int>visited;
    int k;
    int ans=INT_MAX;
    int n;

    void solution(int time,int x,int cnt,vector<int>&strength){
        if(cnt==n){
            ans=min(ans,time);
            return;
        }

        for(int i=0;i<n;i++){
            if(visited[i]) continue;
            int t=ceil(strength[i]/(double)x);
            visited[i]=1;
            solution(time+t,x+k,cnt+1,strength);
            visited[i]=0;
        }
    }

    int findMinimumTime(vector<int>& strength, int k) {
        this->k=k;
        n=strength.size();
        visited.resize(n,0);
        solution(0,1,0,strength);
        return ans;
    }
};