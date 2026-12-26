class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        vector<int> sol(s.size()+1, 0);
        unordered_set<string> has;
        sol[0] = 1;
        for(auto x:wordDict){
            has.insert(x);
        }
        for(int i = 0; i<=s.size(); i++){
            for(int j = 0; j<i; j++){
                if(sol[j]==1 && has.count(s.substr(j, i-j))){
                    sol[i]=1;
                    break;
                }
            }
        }
        
        return sol[s.size()];
    }
};
