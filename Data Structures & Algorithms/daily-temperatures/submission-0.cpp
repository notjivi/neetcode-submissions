class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> st;
        stack<int> index;
        vector<int> ans(temperatures.size(), 0);
        for(int i = 0; i<temperatures.size(); i++){
            if(!index.empty()){
                while(!index.empty() && temperatures[index.top()]<temperatures[i]){
                    ans[index.top()] = i - index.top();
                    index.pop();
                }
            }    
            index.push(i);        
        }
        return ans;
    }
};
