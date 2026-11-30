class Router {
public:

    int n;
    deque<vector<int>>q;
    set<vector<int>>st;
    // {source,destination,timestamp}
    map<int,vector<int>>times;
    unordered_map<int,int>index;

    Router(int memoryLimit) {
        n=memoryLimit;
    }
    
    bool addPacket(int source, int destination, int timestamp) {
        vector<int>arr={source,destination,timestamp};
        if(st.count(arr)) return false;
        if(q.size()==n){
            auto top=q.front();
            q.pop_front();
            st.erase(top);
            index[top[1]]++;
        }
        q.push_back(arr);
        st.insert(arr);
        times[destination].emplace_back(timestamp);
        return true;
    }
    
    vector<int> forwardPacket() {
        if(q.empty()) return {};
        auto arr=q.front();
        q.pop_front();
        st.erase(arr);
        index[arr[1]]++;
        return arr;
    }
    
    int getCount(int destination, int startTime, int endTime) {
        auto &v=times[destination];
        int idx=index[destination];

        return upper_bound(v.begin()+idx,v.end(),endTime)-lower_bound(v.begin()+idx,v.end(),startTime);
    }
};

/**
 * Your Router object will be instantiated and called as such:
 * Router* obj = new Router(memoryLimit);
 * bool param_1 = obj->addPacket(source,destination,timestamp);
 * vector<int> param_2 = obj->forwardPacket();
 * int param_3 = obj->getCount(destination,startTime,endTime);
 */