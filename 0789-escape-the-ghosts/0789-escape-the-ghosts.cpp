class Solution {
public:
    bool escapeGhosts(vector<vector<int>>& ghosts, vector<int>& target) {
        int mydistance=abs(target[0])+abs(target[1]);
        for(auto &x:ghosts){
            int gdist=abs(x[0]-target[0])+abs(x[1]-target[1]);
            if(gdist<=mydistance) return false;
        }
        return true;
    }
};