class Solution {
public:

    vector<int> zalgo(string &s){
        int n=s.size();
        vector<int>z(n,0);
        int l=0,r=0;
        for(int i=1;i<n;i++){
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
        return z;
    }

    int minStartingIndex(string s, string pattern) {
        int n=s.size();
        int m=pattern.size();
        if(m>n) return -1;
        string first=pattern+"#"+s;
        vector<int>left=zalgo(first);
        reverse(pattern.begin(),pattern.end());
        reverse(s.begin(),s.end());
        string second=pattern+"#"+s;
        vector<int>right=zalgo(second);
        for(int i=0;i<=n-m;i++) {
            int L=min(m,left[m+1+i]);
            // reverseindex=n-index-1;
            // here the lastindex=i+m-1
            // the last index is nothing but the last index of the substring started at i of length m

            // The last index of a substring starting at i with length m is i + m - 1.
            // When the string is reversed, an original index x moves to n - x - 1.
            // Therefore, the reversed substring starts at:
            int revIndex = n - (i + m - 1) - 1;
            int revIndex=n-(i+m-1)-1;
            int R=min(m,right[m+1+revIndex]);

            if(L+R>=m-1) return i;
        }
        return -1;
    }
};