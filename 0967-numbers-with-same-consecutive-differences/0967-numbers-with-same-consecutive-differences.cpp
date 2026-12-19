class Solution {
public:

    unordered_set<int>ans;
    int n,k;

    void solution(int num,int len){
        if(len==n){
            ans.insert(num);
            return;
        }

        int last=num%10;
        if(last+k<10){
            solution((num*10)+last+k,len+1);
        }
        if(last-k>=0){
            solution((num*10)+last-k,len+1);
        }
    }

    vector<int> numsSameConsecDiff(int n, int k) {
        this->n=n;
        this->k=k;
        for(int i=1;i<=9;i++){
            solution(i,1);
        }
        return vector<int>(ans.begin(),ans.end());
    }
};