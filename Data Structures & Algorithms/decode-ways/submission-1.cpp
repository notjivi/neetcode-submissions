class Solution {
public:
    int numDecodings(string s) {
        int n = s.size();
        if(s[0] == '0') return 0;

        vector<int> sol(n, 0);
        sol[0] = 1;

        for(int i = 1; i < n; i++) {
            if(s[i] != '0')
                sol[i] = sol[i-1];

            int num = (s[i-1]-'0')*10 + (s[i]-'0');

            if(num >= 10 && num <= 26) {
                if(i == 1)
                    sol[i]++;
                else
                    sol[i] += sol[i-2];
            }
        }

        return sol[n-1];
    }
};