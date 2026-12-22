class Solution {
    public int minDeletion(String s, int k) {
        Map<Character,Integer>mpp=new HashMap<>();
        for(char x:s.toCharArray()){
            mpp.put(x,mpp.getOrDefault(x,0)+1);
        }
        int distinct=mpp.size();
        if(distinct<=k) return 0;
        int extra=distinct-k;
        PriorityQueue<Integer> pq=new PriorityQueue<>();
        for(var it:mpp.entrySet()){
            pq.add(it.getValue());
        }
        int ans=0;
        for(int i=0;i<extra;i++){
            ans+=pq.peek();
            pq.remove();
        }
        return ans;
    }
}