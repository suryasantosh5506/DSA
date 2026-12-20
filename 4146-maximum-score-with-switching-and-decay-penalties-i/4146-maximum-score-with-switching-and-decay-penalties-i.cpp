typedef long long ll;

class Solution {
public:

    vector<vector<vector<ll>>>dp;
    vector<vector<int>>events;
    vector<vector<int>>cost;
    vector<int>penalty;
    int n;

    ll solution(int time,int state,int consecutive){
        if(time==n) return 0;
        if(dp[time][state][consecutive]!=-1) return dp[time][state][consecutive];

        ll ans=LLONG_MIN;
        ll penaltycost=1ll*(consecutive+1)*penalty[state];
        ans=max(ans,events[time][state]-penaltycost+solution(time+1,state,consecutive+1));
        for(int next=0;next<3;next++){
            if(next==state) continue;
            ans=max(ans,events[time][next]-cost[state][next]+solution(time+1,next,0));
        }

        return dp[time][state][consecutive]=ans;
    }

    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        n=events.size();
        this->events=events;
        cost=transitionCost;
        penalty=decay;
        dp.assign(n,
            vector<vector<ll>>(3,
                vector<ll>(n,-1)
            )
        );
        ll ans=LLONG_MIN;
        for(int state=0;state<3;state++){
            ans=max(ans,events[0][state]+solution(1,state,0));
        }
        return ans;
    }
};