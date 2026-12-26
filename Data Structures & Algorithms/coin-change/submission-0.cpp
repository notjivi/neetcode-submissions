class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> am(amount+1, amount+1);
        am[0] = 0;
        for(int i = 1; i <=amount; i++){
            for(auto x: coins){
                if(i-x >= 0){
                    am[i] = min(am[i], 1+am[i-x]);
                }
            }
        }
        return am[amount] == amount + 1 ? -1 : am[amount];
    }
};
