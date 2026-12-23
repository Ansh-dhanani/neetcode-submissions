class Solution {
   public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        sort(hand.begin(), hand.end());
        int h = 0;
        queue<int> q;
        vector<bool> v(hand.size(), 0);
        int count=0;
        for (int i = 0; i < hand.size(); i++) {
            if (v[i]) continue;
            if (q.empty()) {
                i = h;
                q.push(hand[i]);
            } else {
                if (q.size() == groupSize) {
                    q = {};
                    count++;
                } else {
                    if (q.back() == hand[i]-1) {
                        v[i] = true;
                        q.push(hand[i]);
                    }
                }
            }
        }
        return (q.empty())?true:false;
    }
};
