class Solution {
public:
    vector<bool> canMakePaliQueries(string s, vector<vector<int>>& queries) {
        int n=s.size();
        vector<vector<int>>arr(n,vector<int>(26,0));
        for(int i=0;i<n;i++){
            if(i!=0) arr[i]=arr[i-1];
            arr[i][s[i]-'a']++;
        }
        
        vector<bool>ans;
        for(auto q:queries){
            int l=q[0];
            int r=q[1];
            int k=q[2];

            int oddcount=0;

            for(int c=0;c<26;c++){
                int freq=arr[r][c];
                if(l!=0) freq-=arr[l-1][c];
                if(freq%2==1) oddcount++;
            }

            ans.emplace_back((oddcount/2)<=k);
        }
        return ans;
    }
};