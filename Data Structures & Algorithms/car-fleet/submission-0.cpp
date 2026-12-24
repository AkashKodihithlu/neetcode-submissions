class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<double> st; 
        vector<pair<int,int>> mix;
        
        for (int i = 0; i < position.size(); i++) {
            mix.push_back({position[i], speed[i]});
        }
        
        sort(mix.begin(), mix.end()); 
        
        for (int i = mix.size() - 1; i >= 0; i--) {
            st.push_back((double)(target - mix[i].first) / mix[i].second);
            
            if (st.size() >= 2 && st.back() <= st[st.size() - 2]) {
                st.pop_back();
            }
        }
        return st.size();
    }
};