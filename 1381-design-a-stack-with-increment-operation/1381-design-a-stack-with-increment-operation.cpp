class CustomStack {
public:

    vector<int>arr;
    int n;
    int idx=0;

    CustomStack(int maxSize) {
        n=maxSize;
        arr.resize(n,-1);
    }
    
    void push(int x) {
        if(idx==n) return;
        arr[idx++]=x;
    }
    
    int pop() {
        if(idx==0) return -1;
        return arr[--idx];
    }
    
    void increment(int k, int val) {
        for(int i=0;i<min(k,idx);i++) arr[i]+=val;
    }
};

/**
 * Your CustomStack object will be instantiated and called as such:
 * CustomStack* obj = new CustomStack(maxSize);
 * obj->push(x);
 * int param_2 = obj->pop();
 * obj->increment(k,val);
 */