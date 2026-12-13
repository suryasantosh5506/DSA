class Solution {
public:

    int n;
    int ans=INT_MAX;
    vector<int>child;
    int k;

    void solution(int i,vector<int>&cookies){
        if(i==n){
            int unfairness=*max_element(child.begin(),child.end());
            ans=min(ans,unfairness);
            return;
        }

        for(int children=0;children<k;children++){
            child[children]+=cookies[i];
            solution(i+1,cookies);
            child[children]-=cookies[i];
        }
    }

    int distributeCookies(vector<int>& cookies, int k) {
        this->k=k;
        n=cookies.size();
        child.resize(k,0);
        solution(0,cookies);
        return ans;
    }
};