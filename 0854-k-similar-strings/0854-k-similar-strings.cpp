class Solution {
public:
    int kSimilarity(string s1, string s2) {
        unordered_set<string>visited;
        queue<pair<int,string>>q;
        q.push({0,s1});
        visited.insert(s1);

        while(!q.empty()){
            auto [steps,word]=q.front();
            q.pop();

            if(word==s2) return steps;

            int i=0;
            while(word[i]==s2[i]) i++;

            for(int j=i+1;j<word.size();j++){
                if(word[j]==s2[i] && word[j]!=s2[j]){
                    string next=word;
                    swap(next[i],next[j]);
                    if(!visited.count(next)){
                        q.push({steps+1,next});
                    }
                }
            }
        }
        return -1;
    }
};