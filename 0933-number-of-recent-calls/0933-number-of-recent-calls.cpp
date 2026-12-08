
class RecentCounter {
private:
    std::queue<int> q;

public:
    RecentCounter() {
        // Queue is automatically initialized as empty
    }
    
    int ping(int t) {
        // 1. Add the current timestamp to the queue
        q.push(t);
        
        // 2. Remove all timestamps older than [t - 3000]
        while (!q.empty() && q.front() < t - 3000) {
            q.pop();
        }
        
        // 3. The size of the queue is the number of recent calls
        return q.size();
    }
};


/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */