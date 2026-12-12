typedef long long ll;
class Solution {
public:
    int calculate(string s) {
        stack<int>st;
        ll ans=0;
        ll num=0;
        int sign=1;
        for(char &x:s){
            if(isspace(x)) continue;
            if(isdigit(x)) num=1ll*num*10+(x-'0');
            if(x=='+'){
                ans+=sign*num;
                num=0;
                sign=1;
            }
            if(x=='-'){
                ans+=sign*num;
                num=0;
                sign=-1;
            }
            if(x=='('){
                ans+=sign*num;
                st.push(ans);
                st.push(sign);
                ans=0;
                num=0;
                sign=1;
            }
            if(x==')'){
                ans+=sign*num;
                int prevsign=st.top();
                st.pop();
                int prevans=st.top();
                st.pop();
                ans=prevans+(prevsign*ans);
                num=0;
                sign=1;
            }
        }
        ans+=sign*num;
        return ans;
    }
};