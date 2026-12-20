class Solution {
public:

    string get(int &i,string &s){
        string ans="";
        while(i<s.size()){
            ans+=s[i];
            if(s[i++]==';') break;
        }
        return ans;
    }

    string entityParser(string text) {
        int n=text.size();
        unordered_map<string,char>specials={
            {"&quot;",'\"'},
            {"&apos;",'\''},
            {"&amp;",'&'},
            {"&gt;",'>'},
            {"&lt;",'<'},
            {"&frasl;",'/'}
        };
        string ans="";
        for(int i=0;i<n;){
            if(text[i]==' '){
                ans+=' ';
                i++;
                continue;
            }
            if(text[i]=='&'){
                int ori=i;
                string special=get(i,text);
                if(specials.count(special)) ans+=specials[special];
                else{
                    ans+=text[ori];
                    i=ori+1;
                }
            }else{
                ans+=text[i];
                i++;
            }
        }
        return ans;
    }
};