class SegmentTree{
    public:
    vector<int>tree;
    SegmentTree(int n){
        tree.resize(4*n+1);
    }

    void build(int i,int low,int high,vector<int>&arr){
        if(low==high){
            tree[i]=arr[low];
            return;
        }
        int mid=low+(high-low)/2;
        build(2*i+1,low,mid,arr);
        build(2*i+2,mid+1,high,arr);
        tree[i]=tree[2*i+1]+tree[2*i+2];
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

    int query(int i,int low,int high,int l,int r){
        if(r<low || high<l) return 0;
        if(l<=low && high<=r) return tree[i];
        int mid=low+(high-low)/2;
        return query(2*i+1,low,mid,l,r)+query(2*i+2,mid+1,high,l,r);
    }
};


class NumArray {
public:

    SegmentTree* seg;
    int n;

    NumArray(vector<int>& nums) {
        n=nums.size();
        seg=new SegmentTree(n);
        seg->build(0,0,n-1,nums);
    }
    
    void update(int index, int val) {
        seg->update(0,0,n-1,index,val);
    }
    
    int sumRange(int left, int right) {
        return seg->query(0,0,n-1,left,right);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */