class Solution {
public:
    vector<bool> camelMatch(vector<string>& queries, string pattern) {
        vector<bool>ans;
        for(string &text:queries){
            int n=text.size();
            int m=pattern.size();
            int i=0,j=0;
            while(i<n){
                if(j<m && text[i]==pattern[j]) i++,j++;
                else if(islower(text[i])) i++;
                else break;
            }
            ans.emplace_back(i==n && j==m);
        }
        return ans;
    }
};