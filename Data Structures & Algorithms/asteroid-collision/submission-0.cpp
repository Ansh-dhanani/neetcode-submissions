class Solution {
   public:
    vector<int> asteroidCollision(vector<int>& as) {
        vector<int> s;
        for (int i = 0; i < as.size(); i++) {
            bool alive = true;
            while (!s.empty() && as[i] < 0 && s.back() > 0) {
                if (abs(as[i]) > abs(s.back())) {
                    s.pop_back();
                } else if (abs(as[i]) == abs(s.back())) {
                    s.pop_back();
                    alive = false;
                    break;
                } else {
                    alive = false;
                    break;
                }
            }
            if(alive){
                s.push_back(as[i]);
            }
        }
        return s;
    }
};