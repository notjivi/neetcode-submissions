class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> freq(26, 0);
        priority_queue<int> pq;
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> cool;
        int time = 0;
        int k = 0;
        for(auto x: tasks){
            freq[x-'A']++;
        }
        for(int x:freq){
            if(x>0){
                pq.push(x);
            }
        }
        while(!pq.empty() || !cool.empty()){
            time++;
            while(!cool.empty() && cool.top().first<=time){
                k = cool.top().second;
                cool.pop();
                pq.push(k);
            }
            if(!pq.empty()){
                k = pq.top();
                k--;
                pq.pop();
                if(k>0){
                    cool.push({time+n+1, k});
                }
            }
        }
        return time;
    }
};