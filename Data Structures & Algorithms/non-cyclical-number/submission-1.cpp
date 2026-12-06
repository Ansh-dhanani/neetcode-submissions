class Solution {
   public:

    bool isHappy(int n) {
        int pow[10] = {0, 1, 4, 9, 16, 25, 36, 49, 64, 81};
        int u=0;
        unordered_set<int> seen;
        while(n!=1){
            if(seen.count(n)){
                return false;
            }
            u=0;
            seen.insert(n);
            while(n>0){
                u+=pow[n%10]; // u=81+1
                n/=10;   // n=1 0.1
            }
            n=u;
        }
        return true;
    }
};
