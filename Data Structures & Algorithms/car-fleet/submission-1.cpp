class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> d;
        for(int i = 0; i<position.size(); i++){
            d.push_back({position[i], speed[i]});
        }
        sort(d.begin(), d.end());;
        stack<double> st;
        double anc=0;
        double  time;
        int fleet = 0;
        for(pair<int, int> i:d){
            time = (double)(target-i.first) / i.second;
            st.push(time);
        }

        while(!st.empty()){

            anc = st.top();
            //cout<<st.top();

            st.pop();
            
            while(!st.empty() && st.top()<=anc){
                // cout<<st.top()<<" ";
                // anc = st.top();
                st.pop();
            }
            fleet++;
        }
        return fleet;
    }
};
