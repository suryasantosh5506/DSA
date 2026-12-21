class Solution {
public:

    int n,m;
    map<tuple<int,int,int>,bool>dp;

    bool solution(int i,int j,int diff,string &s,string &t){
        if(i==n && j==m) return (diff==0);

        auto state=make_tuple(i,j,diff);
        if(dp.count(state)) return dp[state];

        int num=0;
        for(int k=i;k<n && isdigit(s[k]);k++){
            num=num*10+(s[k]-'0');
            if(solution(k+1,j,diff+num,s,t)) return dp[state]=true;
        }

        num=0;

        for(int k=j;k<m && isdigit(t[k]);k++){
            num=num*10+(t[k]-'0');
            if(solution(i,k+1,diff-num,s,t)) return dp[state]=true;
        }

        if(diff==0){
            if(i<n && j<m && isalpha(s[i]) && isalpha(t[j]) && s[i]==t[j]){
                if(solution(i+1,j+1,diff,s,t)) return dp[state]=true;
            }
        }

        if(diff>0){
            //  s have some unknown characters consume from t
            if(j<m && isalpha(t[j])){
                if(solution(i,j+1,diff-1,s,t)) return dp[state]=true;
            }
        }

        if(diff<0){
            //  t have some unknown characters consume from s
            if(i<n && isalpha(s[i])){
                if(solution(i+1,j,diff+1,s,t)) return dp[state]=true;
            }
        }
        return dp[state]=false;
    }

    bool possiblyEquals(string s1, string s2) {
        n=s1.size();
        m=s2.size();
        return solution(0,0,0,s1,s2);
    }
};