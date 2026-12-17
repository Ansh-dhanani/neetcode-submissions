class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n=gas.size();
        int fuel=-1;
        for(int i=0;i<n;i++){
            if(gas[i]>=cost[i]){
                int j=i;
                int g=0;
                bool b=false;
                while(j<n){
                    g += gas[j] - cost[j];
                    if(g<0){
                        i=j;
                        b=true;
                        break;
                    }
                    j++;
                }
                if(b) continue;

                int newj=0;

                while(newj<i){
                    g += gas[newj] - cost[newj];
                    if(g<0){
                        b=true;
                        break;
                    }
                    newj++;
                }

                if (!b) return i;
            }
        }
        return fuel;
    }
};
