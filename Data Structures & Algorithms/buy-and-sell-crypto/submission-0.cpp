class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int i=0, j = 1;
        int maxm = 0;
        while(j<prices.size()){
            maxm = max(maxm, prices[j]-prices[i]);
            if(prices[i]>prices[j]){
                i=j;
                
            }
            j++;
            
            //cout<<i<<" "<<j<<endl;
        }
        return maxm;
    }
};
