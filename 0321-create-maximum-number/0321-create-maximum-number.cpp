class Solution {
public:

    vector<int>merge(vector<int>&arr1,vector<int>&arr2){
        int n1=arr1.size();
        int n2=arr2.size();
        int i=0,j=0;
        vector<int>ans(n1+n2,0);
        int k=0;
        while(i<n1 && j<n2){
            if(arr1[i]>arr2[j]) ans[k++]=arr1[i++];
            else if(arr2[j]>arr1[i]) ans[k++]=arr2[j++];
            else{
                vector<int>a1(arr1.begin()+i,arr1.end());
                vector<int>a2(arr2.begin()+j,arr2.end());
                if(a1>a2) ans[k++]=arr1[i++];
                else ans[k++]=arr2[j++];
            }
        }
        while(i<n1) ans[k++]=arr1[i++];
        while(j<n2) ans[k++]=arr2[j++];
        return ans;
    }

    vector<int>solution(vector<int>&arr,int size){
        int n=arr.size();
        stack<int>st;
        for(int i=0;i<n;i++){
            while(!st.empty() && st.top()<arr[i] && st.size()+(n-i)>size) st.pop();
            if(st.size()<size) st.push(arr[i]);
        }
        vector<int>ans(size,0);
        int i=size-1;
        while(!st.empty()){
            ans[i--]=st.top();
            st.pop();
        }
        return ans;
    }

    vector<int> maxNumber(vector<int>& nums1, vector<int>& nums2, int k) {
        int n1=nums1.size();
        int n2=nums2.size();
        vector<int>ans(k,0);
        for(int i=max(0,k-n2);i<=min(k,n1);i++){
            vector<int>a=solution(nums1,i);
            vector<int>b=solution(nums2,k-i);
            ans=max(ans,merge(a,b));
        }
        return ans;
    }
};