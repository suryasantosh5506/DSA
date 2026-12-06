class Solution {
public:
    int minSwapsCouples(vector<int>& row) {
        unordered_map<int,int>mpp;
        int n=row.size();
        int ans=0;
        for(int i=0;i<n;i++) mpp[row[i]]=i;
        for(int i=0;i<n;i++){
            int curr=row[i];
            int partner=(curr%2==0)?curr+1:curr-1;
            if(abs(mpp[partner]-mpp[curr])!=1){
                int partnerpos=mpp[partner];
                int ori=row[i+1];
                swap(row[partnerpos],row[i+1]);
                mpp[partner]=i+1;
                mpp[ori]=partnerpos;
                ans++;
            }
        }
        return ans;
    }
};