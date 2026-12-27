class Solution {
public:
    bool checkValidString(string s) {
        int low = 0, high = 0;
        for(auto x: s){
            if (x == '*'){
                low --;
                high++;
            }
            if(x == '('){
                low++;
                high++;
            }
            if( x == ')'){
                low--;
                high--;
            }
            if(low<0){
                low = 0;
            }
            if(high<0){
                return false;
            }
            

        }   
        
        if(low > 0){
            return false;
        }     
        return true;
    }
};
