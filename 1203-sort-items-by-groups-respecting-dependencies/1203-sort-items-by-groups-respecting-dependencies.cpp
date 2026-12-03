class Solution {
public:

    vector<vector<int>>itemgraph;
    vector<vector<int>>groupgraph;
    vector<vector<int>>itemsingroup;
    vector<int>itemvisited,itempathvisited;
    vector<int>groupvisited,grouppathvisited;
    vector<int>grouporder;

    bool grouptoposort(int g){
        groupvisited[g]=1;
        grouppathvisited[g]=1;
        
        for(auto it:groupgraph[g]){
            if(!groupvisited[it]){
                if(grouptoposort(it)) return true;
            }else if(grouppathvisited[it]) return true;
        }
        grouppathvisited[g]=0;
        grouporder.emplace_back(g);
        return false;
    }

    bool itemtoposort(int item,int g,vector<int>&order,vector<int>&group){
        itemvisited[item]=1;
        itempathvisited[item]=1;
        
        for(auto it:itemgraph[item]){
            if(group[it]!=g) continue;
            if(!itemvisited[it]){
                if(itemtoposort(it,g,order,group)) return true;
            }else if(itempathvisited[it]) return true;
        }
        itempathvisited[item]=0;
        order.emplace_back(item);
        return false;
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        itemgraph.resize(n);
        itemvisited.assign(n,0);
        itempathvisited.assign(n,0);

        for(int &x:group) if(x==-1) x=m++;

        groupgraph.resize(m);
        itemsingroup.resize(m);
        groupvisited.assign(m,0);
        grouppathvisited.assign(m,0);
        vector<int>ans;

        for(int i=0;i<n;i++){
            itemsingroup[group[i]].emplace_back(i);
            for(auto &prev:beforeItems[i]){
                itemgraph[prev].emplace_back(i);
                if(group[i]!=group[prev]){
                    groupgraph[group[prev]].emplace_back(group[i]);
                }
            }
        }

        for(int i=0;i<m;i++){
            if(!groupvisited[i]){
                if(grouptoposort(i)) return {};
            }
        }

        reverse(grouporder.begin(),grouporder.end());

        for(auto g:grouporder){
            vector<int>order;
            for(auto it:itemsingroup[g]){
                if(!itemvisited[it]){
                    if(itemtoposort(it,g,order,group)) return {};
                }
            }
            reverse(order.begin(),order.end());
            ans.insert(ans.end(),order.begin(),order.end());
        }
        return ans;
    }
};