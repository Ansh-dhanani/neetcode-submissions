class Solution {
   public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        sort(hand.begin(), hand.end());
        map<int, int> f;
        for (int i = 0; i < hand.size(); i++) {
            f[hand[i]]++;
        }
        int head = 0;
        for (auto it : f) {
            int start = it.first;
            int count = it.second;

            if (count > 0) {
                for (int i = 0; i < groupSize; i++) {
                    if (f[start + i] < count) return false;
                    f[start + i] -= count;
                }
            }
        }

        return true;
    }
};
