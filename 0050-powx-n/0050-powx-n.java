class Solution {
    public double myPow(double x, int n) {
        boolean neg=(n<0);
        long power=(n<0)?-1l*n:n;
        double ans=1;
        while(power>0){
        if(power%2==0){
            x=x*x;
            power/=2;
        }else{
            ans*=x;
            power--;
        }
        }
        return (neg)?(1/ans):ans;
    }
}