class Solution {
public:
    string decryptMessage(string s) {
        string ans="";
        stringstream ss(s);
        string word="";
        while(getline(ss,word,' ')){
            string beforehash,afterhash;
            stringstream ss2(word);
            getline(ss2,beforehash,'#');
            getline(ss2,afterhash,' ');
            int k=stoi(afterhash);
            for(char &x:beforehash){
                char decrypted = (x-'a'-(k % 26)+26)%26+'a';
                ans+=decrypted;
            }
            ans+=" ";
        }
        while(ans.back()==' ') ans.pop_back();
        return ans;
    }
};