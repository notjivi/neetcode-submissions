
class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int start;
        if(hand.size() % groupSize != 0){
            return false;
        }
        map <int, int> mp;
        for(auto x: hand){
            mp[x]++;
        }
        while(!mp.empty()){
            start = mp.begin()->first;
            for(int i = 0; i<groupSize; i++){
                if(mp.find(start) == mp.end()){
                    return false;
                }
                mp[start]--;
                if(mp[start] == 0){
                    mp.erase(start);
                }
                start++;
            }
        }
        return true;
    }
};
