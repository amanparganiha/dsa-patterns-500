class Solution {
private:
    vector<long long> prefix;
    mt19937 gen;
    uniform_int_distribution<long long> dist;

public:
    Solution(vector<int>& w) {
        prefix.reserve(w.size());
        long long runningSum = 0;

        for(int weight : w){
            runningSum += weight;
            prefix.push_back(runningSum);
        }

        dist = uniform_int_distribution<long long>(1 , runningSum);
    }
    
    int pickIndex() {
        long long target = dist(gen);
        auto it = lower_bound(prefix.begin() , prefix.end() , target);
        return static_cast<int>(it - prefix.begin());
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(w);
 * int param_1 = obj->pickIndex();
 */