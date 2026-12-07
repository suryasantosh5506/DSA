class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        int ans=0;

        for(int i=0;i<n;i++){
            if(hamsters[i]!='H') continue;
            if(i>0 && hamsters[i-1]=='H' && i+1<n && hamsters[i+1]=='H') return -1;
            if(i>0 && hamsters[i-1]=='f') continue;
            if(i+1<n && hamsters[i+1]=='.'){
                hamsters[i+1]='f';
                ans++;
            }else if(i-1>=0 && hamsters[i-1]=='.'){
                hamsters[i-1]='f';
                ans++;
            }else return -1;
        }
        return ans;
    }
};