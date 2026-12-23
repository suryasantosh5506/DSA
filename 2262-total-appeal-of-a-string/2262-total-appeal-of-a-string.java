class Solution {
    public long appealSum(String s) {
        long ans=0;
        int last[]=new int[26];
        int n=s.length();
        Arrays.fill(last,-1);
        for(int i=0;i<n;i++){
            char x=s.charAt(i);
            int noofstartpos=i-last[x-'a'];
            int noofendpos=n-i;
            last[x-'a']=i;
            ans+=1l*noofstartpos*noofendpos;
        }
        return ans;
    }
}