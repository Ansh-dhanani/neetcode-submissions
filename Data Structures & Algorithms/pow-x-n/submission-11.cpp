class Solution {
   public:
    double myPow(double x, int n) {
        if (n == 1) return x;
        if (n == -1) return 1 / x;
        if (n == 0) return 1;
        if (x == 1) return 1;
        if (x == -1) {
            if (n % 2 == 0) {
                return 1;
            } else {
                return -1;
            }
        }
        double ans=1;
        if (n > 0) {
            while (n > 0) {
                if (n % 2 == 1) ans *= x;
                x *= x;
                n /= 2;
            }
        } else {
            while (n < 0){
                if (n % 2 == -1) ans *= (1 / x);
                x *= x;
                n /= 2;
            }
        }
        return ans;
    }
};
