class Solution {
public:
    int scheduleCourse(vector<vector<int>>& courses) {
        sort(courses.begin(), courses.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 return a[1] < b[1];
             });
        priority_queue<int> pq;

        int dead = 0;
        int dur = 0;
        int indx = 0;
        while(indx < courses.size()){
            if(courses[indx][0] > courses[indx][1]){
                indx++;
                continue;
            }
            pq.push(courses[indx][0]);
            dur += courses[indx][0];
            dead = courses[indx][1] - dur;
            if(dead<0){
                dur -= pq.top();
                pq.pop();
                
            }
            indx++;
        }
        return pq.size();

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna