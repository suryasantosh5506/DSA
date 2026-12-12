typedef unsigned long long ull;
class Solution {
public:

    ull base=101;

    int rollinghash(string &s,int len){
        ull power=1;
        int n=s.size();
        for(int i=0;i<len-1;i++) power*=base;
        unordered_map<ull,vector<int>>seen;
        // {hash,start index}
        ull hash=0;
        for(int i=0;i<len;i++) hash=hash*base+(s[i]-'a'+1);
        seen[hash].emplace_back(0);
        for(int i=1;i<=n-len;i++){
            hash-=(s[i-1]-'a'+1)*power;
            hash=hash*base+(s[i+len-1]-'a'+1);

            if(seen.count(hash)){
                for(int &x:seen[hash]){
                    if(s.compare(i,len,s,x,len)==0) return i;
                }
            }
            seen[hash].emplace_back(i);
        }
        return -1;
    }

    string longestDupSubstring(string s) {
        int n=s.size();
        string ans="";
        int low=1,high=n-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            int idx=rollinghash(s,mid);
            if(idx!=-1){
                ans=s.substr(idx,mid);
                low=mid+1;
            }else{
                high=mid-1;
            }
        }
        return ans;
    }
};