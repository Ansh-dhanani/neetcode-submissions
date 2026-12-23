struct Node {
    int key;
    Node* next;
    Node(int k) : key(k), next(nullptr) {}
};

class MyHashSet {
   private:
    static const int SIZE = 769;
    Node* buckets[SIZE];

    int hash(int key) { return key % SIZE; }

   public:
    MyHashSet() {
        for (int i = 0; i < SIZE; i++) {
            buckets[i] = nullptr;
        }
    }

    void add(int key) {
        if (contains(key)) return;
        int idx = hash(key);
        Node* temp = new Node(key);
        temp->next=buckets[idx];
        buckets[idx] = temp;
    }

    void remove(int key) {
        int idx=hash(key);
        Node* it=buckets[idx];
        if(it==nullptr) return;
        if(it->key==key){
            if(it->next!=nullptr){
                buckets[idx]=it->next;
            }else{
                buckets[idx]=nullptr;
            }
            delete it;
            return;
        }
        // if(it->next==nullptr){
        //     if(it->key==key){
        //         delete buckets[idx];
        //         buckets[idx]=nullptr;
        //         return;
        //     }
        // }
        while(it!=nullptr && it->next!=nullptr){
            if(it->key)
            if(it->next->key==key){
                if(it->next->next!=nullptr){
                    Node* t=it->next->next;
                    delete it->next;
                    it->next=t;
                    return;
                }else{
                    Node *t=it->next;
                    it->next=nullptr;
                    delete t;
                    return;
                }
            }
            it=it->next;
        }
    }

    bool contains(int key) {
        int idx = hash(key);
        if(buckets[idx]==nullptr) return false;
        Node* temp = buckets[idx];
        while (temp != nullptr) {
            if(temp->key==key){
                return true;
            }
            temp = temp->next;
        }
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */