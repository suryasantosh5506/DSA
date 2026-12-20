typedef long long ll;

class Solution {
public:

    int n;
    vector<int>psee,nse;
    vector<int>pgee,nge;
    vector<int>arr;

    void prevsmallestequalele(){
        stack<int>st;
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]>arr[i]) st.pop();
            psee[i]=(st.empty()?-1:st.top());
            st.push(i);
        }
    }

    void nextsmallestele(){
        stack<int>st;
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]>=arr[i]) st.pop();
            nse[i]=(st.empty()?n:st.top());
            st.push(i);
        }
    }

    void prevgreatestequalele(){
        stack<int>st;
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]<=arr[i]) st.pop();
            pgee[i]=(st.empty()?-1:st.top());
            st.push(i);
        }
    }

    void nextgreatestele(){
        stack<int>st;
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]<arr[i]) st.pop();
            nge[i]=(st.empty()?n:st.top());
            st.push(i);
        }
    }

    ll mins(){
        ll ans=0;
        for(int i=0;i<n;i++){
            ans+=1ll*(i-psee[i])*1ll*(nse[i]-i)*1ll*arr[i];
        }
        return ans;
    }

    ll maxs(){
        ll ans=0;
        for(int i=0;i<n;i++){
            ans+=1ll*(i-pgee[i])*1ll*(nge[i]-i)*1ll*arr[i];
        }
        return ans;
    }

    long long subArrayRanges(vector<int>& nums) {
        n=nums.size();
        arr=nums;
        nge.resize(n,-1);
        pgee.resize(n,-1);
        nse.resize(n,-1);
        psee.resize(n,-1);
        prevgreatestequalele();
        nextgreatestele();
        prevsmallestequalele();
        nextsmallestele();
        return maxs()-mins();
    }
};