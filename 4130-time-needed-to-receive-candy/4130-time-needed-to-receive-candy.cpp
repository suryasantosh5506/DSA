class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int time=0;
        numChildren++;
        while(numChildren>0){
            int adult=min(numAdults,4);
            int children=min(numChildren,min(numChildren,8)+4-adult);
            numAdults-=adult;
            numChildren-=children;
            time+=5;
        }
        return time-5;
    }
};