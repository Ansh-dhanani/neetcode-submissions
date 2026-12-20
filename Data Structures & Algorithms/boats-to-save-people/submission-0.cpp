class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(),people.end());
        int p1=0,p2=people.size()-1;
        int curr=0;
        while(p1<=p2){
            if(p1==p2){
                return curr+1;
            }
            if(people[p1]+people[p2]>limit){
                p2--;
                curr++;
            }else{
                p1++;
                p2--;
                curr++;
            }
        }
        return curr;
    }
};