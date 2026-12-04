class LUPrefix {
public:

    vector<bool>uploaded;
    int n;
    int prefix=0;

    LUPrefix(int n) {
        this->n=n;
        uploaded.resize(n+1,false);
    }
    
    void upload(int video) {
        uploaded[video]=true;
        while(prefix+1<=n && uploaded[prefix+1]) prefix++;
    }
    
    int longest() {
        return prefix;
    }
};

/**
 * Your LUPrefix object will be instantiated and called as such:
 * LUPrefix* obj = new LUPrefix(n);
 * obj->upload(video);
 * int param_2 = obj->longest();
 */