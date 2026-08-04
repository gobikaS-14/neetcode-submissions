class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int gSum=0,cSum=0;
        for(int i=0;i<gas.size();i++){
            gSum+=gas[i];
        }
        for(int i=0;i<cost.size();i++){
            cSum+=cost[i];
        }
        if(gSum<cSum)   return -1;

        int tank=0;
        int start=0;
        //iterate through next stations
        for(int i=0;i<gas.size();i++){
            tank=tank+gas[i];
            tank=tank-cost[i];
            //amt of gas in the tank when we move from curr station to next station
            if(tank<0){
//insufficient to move next and the curr station cant be a start station then the previous also cant be a start station
                start=i+1;
                tank=0;
            }
//If totalGas >= totalCost, there is guaranteed to be one valid solution, so the remaining candidate (start) must be that solution.
        }
        return start;
    }
};

/*Before start = 3, we already proved that stations 0, 1, and 2 cannot be starting points.
After start = 3, the tank never becomes negative until the end.
Since total gas equals total cost, the surplus fuel collected from stations 3 and 4 is exactly enough to cover the deficit of stations 0, 1, and 2.*/
