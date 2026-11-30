class Solution {
public:
    int maxRectangleArea(vector<vector<int>>& points) {
        set<pair<int,int>>st;
        for(auto x:points) st.insert({x[0],x[1]});
        int n=points.size();
        int maxi=-1;

        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                int x1=points[i][0];
                int y1=points[i][1];
                int x2=points[j][0];
                int y2=points[j][1];

                if(x1>=x2 || y1>=y2) continue;

                if(!st.count({x1, y2}) || !st.count({x2, y1})) continue;

                bool valid=true;

                for(int k=0;k<n;k++){
                    int x=points[k][0];
                    int y=points[k][1];

                    if(x>=x1 && x<=x2 && y>=y1 && y<=y2){
                        if((x==x1 && y==y1) ||
                            (x==x1 && y==y2)||
                            (x==x2 && y==y1) ||
                            (x==x2 && y==y2)){
                                continue;
                        }
                        valid=false;
                        break;
                    }
                }
                if(valid){
                    maxi=max(maxi,(x2-x1)*(y2-y1));
                }
            }
        }
        return maxi;
    }
};