
class MyHashMap {
    vector<list<pair<int, int>>> buckets;
    int size;

   public:
    MyHashMap() {
        size = 1003;
        buckets.resize(1003);
    }

    void put(int key, int value) {
        int idx = key % size;
        for (auto& c : buckets[idx]) {
            if (c.first == key) {
                c.second = value;
                return;
            }
        }
        buckets[idx].push_back({key, value});
    }

    int get(int key) {
        int idx = key % size;
        for (auto& c : buckets[idx]) {
            if (c.first == key) {
                return c.second;
            }
        }
        return -1;
    }

    void remove(int key) {
        int idx = key % size;
        for (auto it = buckets[idx].begin(); it != buckets[idx].end(); ++it) {
            if (it->first == key) {
                buckets[idx].erase(it);
                break;
            }
        }
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */