class Solution {
   public:
    double myPow(double x, int n) {
        if (n == 1) return x;
        if (n == -1) return 1 / x;
        if (n == 0) return 1;
        if(x==1) return 1;
        if(n>2147483648 || n<-2147483648) return 0;
        if(x==-1){
            if(n%2==0){
                return 1;
            }else{
                return -1;
            }
        }
        double ans=x;
        if (n > 0) {
            while (n > 1) {
                if(ans>2147483648 || ans<-2147483648) return 0;
                ans*=x;
                n--;
            }
        } else {
            while (n < 1){
                if(ans>2147483648 || ans<-2147483648) return 0;
                ans*=(1/x);
                n++;
            }
        }
        return ans;
    }
};
