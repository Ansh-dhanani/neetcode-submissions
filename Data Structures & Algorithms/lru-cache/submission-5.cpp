class LRUCache {
   public:
    list<pair<int, int>> l;
    unordered_map<int, list<pair<int, int>>::iterator> m;
    int c=0;
    LRUCache(int capacity) {
        c=capacity;
    }

    int get(int key) {
        auto it = m.find(key);
        if(it==m.end()){
            return -1; 
        }

        int val = it->second->second;
        l.erase(it->second);
        l.push_back({key, val});
        m[key] = prev(l.end());

        return val;
    }

    void put(int key, int value) {
        auto it = m.find(key);
        if(it!=m.end()){
            l.erase(it->second);
            m.erase(it);
        }
        if(c==l.size()){
            m.erase(l.begin()->first);
            l.erase(l.begin());
        }
        l.push_back({key,value});
        m[key]=prev(l.end());
    }
};
