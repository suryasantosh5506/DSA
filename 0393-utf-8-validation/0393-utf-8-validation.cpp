class Solution {
public:
    bool validUtf8(vector<int>& data) {
        int req=0;
        int prev=-1;
        for(int &x:data){
            int howmany=0;
            for(int i=7;i>=0;i--){
                if((x>>i)&1) howmany++;
                else break;
            }
            if(req>0){
                if(howmany!=1) return false;
                req--;
            }else{
                if(howmany==1 || howmany>4) return false;
                req=(howmany==0)?0:howmany-1;
            }
        }
        return req==0;
    }
};