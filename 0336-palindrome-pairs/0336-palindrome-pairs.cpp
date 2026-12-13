bool ispalindrome(string &s,int i,int j){
    while(i<j) if(s[i++]!=s[j--]) return false;
    return true;
}

class Node{
public:
    Node* links[26]={nullptr};
    bool end=false;
    // {index of words ending at this node}
    vector<int>wordind;
    // {index of words whos remaining unmatched prefix is an palindrome}
    vector<int>palindromeind;

    void put(char ch,Node* node){
        links[ch-'a']=node;
    }

    Node* get(char ch){
        return links[ch-'a'];
    }

    bool contains(char ch){
        return links[ch-'a']!=nullptr;
    }

    void setend(){
        end=true;
    }

    bool isend(){
        return end;
    }
};

class Trie{
public:
    Node* head=nullptr;

    Trie(){
        head=new Node();
    }

    void insert(string &s,int idx){
        Node* temp=head;
        int n=s.size();
        for(int i=n-1;i>=0;i--){
            if(ispalindrome(s,0,i)){
                temp->palindromeind.emplace_back(idx);
            }
            char x=s[i];
            if(!temp->contains(x)) temp->put(x,new Node());
            temp=temp->get(x);
        }
        temp->setend();
        temp->palindromeind.emplace_back(idx);
        temp->wordind.emplace_back(idx);
    }

    vector<vector<int>> search(string &s,int idx){
        Node* temp=head;
        vector<vector<int>>ans;
        int n=s.size();
        for(int i=0;i<n;i++){
            for(int j:temp->wordind){
                if(ispalindrome(s,i,n-1)){
                    ans.push_back({idx,j});
                }
            }
            char x=s[i];
            if(!temp->contains(x)) return ans;
            temp=temp->get(x);
        }
        for(int j:temp->palindromeind){
            if(j!=idx){
                ans.push_back({idx,j});
            }
        }
        return ans;
    }
};

class Solution {
public:
    vector<vector<int>> palindromePairs(vector<string>& words) {
        Trie* T=new Trie();
        int n=words.size();
        vector<vector<int>>ans;
        for(int i=0;i<n;i++){
            T->insert(words[i],i);
        }
        for(int i=0;i<n;i++){
            vector<vector<int>>arr=T->search(words[i],i);
            ans.insert(ans.end(),arr.begin(),arr.end());
        }
        return ans;
    }
};