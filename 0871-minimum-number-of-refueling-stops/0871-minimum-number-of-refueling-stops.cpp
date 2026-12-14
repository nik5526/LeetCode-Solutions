class Solution {
public:
    int minRefuelStops(int target, int startFuel, vector<vector<int>>& stations) {
        priority_queue<int>pq;
        int indx=0 , ans=0;
        while(startFuel<target){
            while(indx<stations.size()){
                if(startFuel<stations[indx][0]) break;
                pq.push(stations[indx][1]);
                indx++;
            }
            if(pq.empty()){
                return -1;
            }
            startFuel += pq.top();
            pq.pop();
            ans++;
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna