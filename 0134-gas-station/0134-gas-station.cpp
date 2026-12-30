class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int totalCost = 0, totalGas = 0;
        for(int n : gas) totalGas += n;
        for(int n : cost) totalCost += n;

        if(totalCost > totalGas) return -1;

        int start = 0, fuel = 0;
        int n = gas.size();

        for(int i=0; i<n; i++){
             fuel += gas[i] - cost[i];
            if(fuel < 0){
                start = i + 1;
                fuel = 0;
            }
        }
        return start;
    }
}; 