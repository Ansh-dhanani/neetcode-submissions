class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> s;
        for(auto curr:operations){
            if(curr=="C"){
                s.pop();
            }else if(curr=="D"){
                int v1=s.top();s.pop();
                s.push(v1);
                s.push(v1*2);
            }else if(curr=="+"){
                int v1=s.top();s.pop();
                int v2=s.top();s.pop();
                s.push(v2);
                s.push(v1);
                s.push(v1+v2);
            }else{
                s.push(stoi(curr));
            }
        }
        int ans=0;
        while(!s.empty()){
            ans+=s.top();
            s.pop();
        }
        return ans;
    }
};