class Solution {
public:

    vector<bool>used;
    int n;

    int solution(int i,vector<string>&arr){
        if(i==n) return 0;
        int ans=0;
        ans=max(ans,solution(i+1,arr));

        bool valid=true;
        vector<bool>seen(26,false);
        string s=arr[i];

        for(char &x:s){
            if(seen[x-'a']){
                valid=false;
                break;
            }
            seen[x-'a']=true;
        }

        for(char &x:s){
            if(used[x-'a']){
                valid=false;
                break;
            }
        }

        if(!valid) return ans;

        for(char &x:s) used[x-'a']=true;
        ans=max(ans,(int)s.size()+solution(i+1,arr));
        for(char &x:s) used[x-'a']=false;
        return ans;
    }

    int maxLength(vector<string>& arr) {
        n=arr.size();
        used.assign(26,false);
        return solution(0,arr);
    }
};