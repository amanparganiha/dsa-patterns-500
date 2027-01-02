class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n = static_cast<int>(gas.size());
        int totalTank = 0;
        int curTank = 0;
        int start = 0;

        for(int i = 0; i < n ; i++){
            int diff = gas[i] - cost[i];
            totalTank += diff;
            curTank += diff;

            if(curTank < 0){
                start = i + 1;
                curTank = 0;
            }
        }

        return totalTank >= 0 ? start : -1;
    }
};