class Solution {
public:
    int minFlipsMonoIncr(string s) {
        int ones=0,flips=0;
        for(char &x:s){
            if(x=='1') ones++;
            else flips=min(flips+1,ones);
        }
        return flips;
    }
};