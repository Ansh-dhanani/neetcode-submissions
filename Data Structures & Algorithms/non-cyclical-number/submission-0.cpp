class Solution {
   public:

    bool isHappy(int n) {
        int pow[][2] = {{0,0},{1, 1},  {2, 4},  {3, 9},  {4, 16}, {5, 25},
                        {6, 36}, {7, 49}, {8, 64}, {9, 81}};
        int u=0;
        unordered_set<int> seen;
        while(true){
            u=0;
            if(n==1) return true;
            if(seen.count(n)){
                return false;
            }
            while(n>0){
                u+=pow[n%10][1];
                n/=10;
            }
            seen.insert(u);
            n=u;
        }
        return true;
    }
};
