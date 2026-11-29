bool ispeak(int i,vector<int>&arr){
    int n=arr.size();
    if(i==0 || i==n-1) return false;
    return arr[i]>arr[i-1] && arr[i]>arr[i+1];
}

class SegmentTree{
    public:
    vector<int>tree;
    SegmentTree(int n){
        tree.resize(4*n+1);
    }

    void build(int i,int low,int high,vector<int>&arr){
        if(low==high){
            tree[i]=ispeak(low,arr);
            return;
        }

        int mid=low+(high-low)/2;
        build(2*i+1,low,mid,arr);
        build(2*i+2,mid+1,high,arr);
        tree[i]=tree[2*i+1]+tree[2*i+2];
    }

    int query(int i,int low,int high,int l,int r){
        if(r<low || high<l) return 0;
        if(l<=low && high<=r) return tree[i];
        int mid=low+(high-low)/2;
        return query(2*i+1,low,mid,l,r)+query(2*i+2,mid+1,high,l,r);
    }


    void update(int i,int low,int high,int pos,int val){
        if(low==high){
            tree[i]=val;
            return;
        }

        int mid=low+(high-low)/2;
        if(pos<=mid) update(2*i+1,low,mid,pos,val);
        else update(2*i+2,mid+1,high,pos,val);
        tree[i]=tree[2*i+1]+tree[2*i+2];
    }
};

class Solution {
public:
    vector<int> countOfPeaks(vector<int>& nums, vector<vector<int>>& queries) {
        vector<int>ans;
        int n=nums.size();
        SegmentTree seg(n);
        seg.build(0,0,n-1,nums);

        for(auto &x:queries){
            if(x[0]==1){
                int l=x[1]+1;
                int r=x[2]-1;
                if(l>r) ans.emplace_back(0);
                else ans.emplace_back(seg.query(0,0,n-1,l,r));
            }else{
                int idx = x[1];
                nums[idx] = x[2];

                for(int j=idx-1;j<=idx+1;j++) {
                    if(j>=0 && j<n) {
                        seg.update(0,0,n-1,j,ispeak(j,nums));
                    }
                }
            }
        }
        return ans;
    }
};