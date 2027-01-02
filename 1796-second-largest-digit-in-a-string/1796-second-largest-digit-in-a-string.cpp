class Solution {
public:
    int secondHighest(string s) {
        set<int>st;
        for(char &x:s) if(isdigit(x)) st.insert(x-'0');
        if(st.size()<=1) return -1;
        vector<int>arr;
        for(auto it:st) arr.emplace_back(it);
        return arr[arr.size()-2];
    }
};