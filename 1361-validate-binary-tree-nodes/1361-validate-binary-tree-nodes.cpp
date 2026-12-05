class DisJointSet{
public:
    vector<int>rank;
    vector<int>parent;
    DisJointSet(int n){
        rank.resize(n+1,0);
        parent.resize(n+1);
        for(int i=0;i<=n;i++) parent[i]=i;
    }

    int fup(int u){
        if(u==parent[u]) return u;
        return parent[u]=fup(parent[u]);
    }

    void unionbyrank(int u,int v){
        int pu=fup(u),pv=fup(v);
        if(pu==pv) return;

        if(rank[pu]>rank[pv]) parent[pv]=pu;
        else if(rank[pv]>rank[pu]) parent[pu]=pv;
        else{
            rank[pv]++;
            parent[pu]=pv;
        }
    }
};

class Solution {
public:
    bool validateBinaryTreeNodes(int n, vector<int>& leftChild, vector<int>& rightChild) {
        DisJointSet ds(n);
        vector<int> parentCount(n, 0);
        for(int i=0;i<n;i++){
            if(leftChild[i]!=-1){
                if(ds.fup(i)==ds.fup(leftChild[i])) return false;
                parentCount[leftChild[i]]++;
                if(parentCount[leftChild[i]]>1) return false;
                ds.unionbyrank(i,leftChild[i]);
            }
            if(rightChild[i]!=-1){
                if(ds.fup(i)==ds.fup(rightChild[i])) return false;
                parentCount[rightChild[i]]++;
                if(parentCount[rightChild[i]]>1) return false;
                ds.unionbyrank(i,rightChild[i]);
            }
        }
        unordered_set<int>components;
        for(int i=0;i<n;i++){
            components.insert(ds.fup(i));
        }
        return components.size()==1;
    }
};