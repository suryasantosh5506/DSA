class Solution {
public:

    vector<int> zalgo(string& pat,string &text){
        string s=pat+"#"+text;
        int n=s.size();
        vector<int>z(n,0);
        int l=0,r=0;
        for(int i=0;i<n;i++){
            if(i<r){
                z[i]=z[i-l];
                if(i+z[i]>r) z[i]=r-i;
            }

            while(i+z[i]<n && s[z[i]]==s[i+z[i]]) z[i]++;

            if(i+z[i]>r){
                l=i;
                r=i+z[i];
            }
        }
        int remove=pat.size()+1;
        vector<int>ans;
        for(int i=0;i<n;i++) if(z[i]==remove-1) ans.emplace_back(i-remove);
        return ans;
    }

    vector<int> beautifulIndices(string s, string a, string b, int k) {
        vector<int>A=zalgo(a,s);
        vector<int>B=zalgo(b,s);
        int n=A.size();
        int m=B.size();
        int bi=0;
        vector<int>ans;
        for(int &x:A) {
            auto it=lower_bound(B.begin(),B.end(),x-k);
            // abs(bi-x)<=k
            // bi-x<=+-k
            // x-k<=bi<=x+k

            if (it != B.end() && *it <= x+k) {
                ans.push_back(x);
            }
        }
        return ans;
    }
};