class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> freq(26, 0);
        for(char c : tasks)
            freq[c-'A']++;

        priority_queue<int> pq;
        for(int x : freq)
            if(x > 0) pq.push(x);

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> cool;

        int time = 0;

        while(!pq.empty() || !cool.empty()) {
            time++;

            while(!cool.empty() && cool.top().first <= time) {
                pq.push(cool.top().second);
                cool.pop();
            }

            if(!pq.empty()) {
                int x = pq.top();
                pq.pop();

                x--;

                if(x > 0)
                    cool.push({time+n+1, x});
            }
        }

        return time;
    }
};