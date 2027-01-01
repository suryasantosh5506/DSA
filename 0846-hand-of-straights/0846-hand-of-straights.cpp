class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        multiset<int>st(hand.begin(),hand.end());
        while(!st.empty()){
            int ele=*st.begin();
            int k=groupSize;
            while(k>0){
                if(st.count(ele)){
                    k--;
                    st.erase(st.find(ele));
                    ele++;
                }else{
                    return false;
                }
            }
        }
        return st.empty();
    }
};