class Solution {
public:
    int eatenApples(vector<int>& apples, vector<int>& days) {
        priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>>pq;
        // {last day before rotten,no of apples}
        int n=apples.size();
        int ans=0;
        int day=1;
        while(day<=n || !pq.empty()){
            if(day<=n && apples[day-1]!=0 && days[day-1]!=0){
                pq.push({day+days[day-1]-1,apples[day-1]});
            }

            while(!pq.empty() && (pq.top()[0]<day || pq.top()[1]==0)) pq.pop();

            if(!pq.empty()){
                auto top=pq.top();
                pq.pop();

                top[1]--;
                ans++;
                if(top[1]>0) pq.push(top);
            }
            day++;
        }
        return ans;
    }
};