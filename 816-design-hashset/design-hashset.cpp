class MyHashSet {
public:
    int size = 1000;
    vector<list<int>> hs;

    MyHashSet() {
        hs.resize(size);
    }

    void add(int key) {
        if(find(hs[key%size].begin(), hs[key%size].end(), key) == hs[key%size].end()) {
            hs[key%size].push_back(key);
        }
    }

    void remove(int key) {
        auto it = find(hs[key%size].begin(), hs[key%size].end(), key);

        if(it != hs[key%size].end()) {
            hs[key%size].erase(it);
        }
    }

    bool contains(int key) {
        auto it = find(hs[key%size].begin(), hs[key%size].end(), key);

        if(it != hs[key%size].end()) {
            return true;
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