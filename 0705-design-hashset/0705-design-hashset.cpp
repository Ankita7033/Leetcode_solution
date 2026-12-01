#include <vector>
#include <list>
#include <algorithm>

using namespace std;

class MyHashSet {
private:
    // Use a prime number for bucket size to reduce collisions
    static const int NUM_BUCKETS = 1009;
    vector<list<int>> buckets;

    int hash(int key) {
        return key % NUM_BUCKETS;
    }

public:
    MyHashSet() {
        buckets.resize(NUM_BUCKETS);
    }
    
    void add(int key) {
        int index = hash(key);
        // Only insert if the key is not already present
        if (!contains(key)) {
            buckets[index].push_back(key);
        }
    }
    
    void remove(int key) {
        int index = hash(key);
        // list::remove safely deletes all matching elements (or does nothing if absent)
        buckets[index].remove(key);
    }
    
    bool contains(int key) {
        int index = hash(key);
        for (int val : buckets[index]) {
            if (val == key) {
                return true;
            }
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