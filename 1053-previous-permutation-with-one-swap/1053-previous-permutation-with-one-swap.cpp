class Solution {
public:
    vector<int> prevPermOpt1(vector<int>& arr) {
        int bp=-1;
        int n=arr.size();
        for(int i=n-2;i>=0;i--){
            if(arr[i]>arr[i+1]){
                bp=i;
                break;
            }
        }
        if(bp==-1) return arr;
        int idx=-1;
        for(int i=n-1;i>bp;i--) if(arr[i]<arr[bp] && (idx==-1 || arr[i]>arr[idx])) idx=i;
        while(idx>bp+1 && arr[idx]==arr[idx-1]) idx--;
        swap(arr[idx],arr[bp]);
        return arr;
    }
};