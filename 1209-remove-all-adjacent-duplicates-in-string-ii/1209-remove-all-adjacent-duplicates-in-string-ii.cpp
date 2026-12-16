class Solution {
public:
    string removeDuplicates(string s, int k) {
        stack<pair<char,int>>st;
        string res = "";
        for(int i = 0;i<s.size();i++){
            char c = s[i];
            if(st.empty()){
                st.push({c,1});
                continue;
            }
            if(st.top().first!= c){
                st.push({c,1});
                continue;
            }
            if(st.top().second <(k-1)){
                st.top().second++;
                continue;
            }
            st.pop();
        }
        while(!st.empty()){
            pair<char,int> p = st.top();
            st.pop();
            while(p.second--){
                res.push_back(p.first);
            }
        }
        reverse(res.begin(),res.end());
        return res;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna