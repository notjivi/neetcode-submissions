class Solution {
public:
    int climbStairs(int n) {
        int a, b, c;
        if(n<4){
            return n;
        }
        
        a = 1;
        b = 2;
        while(n>2){
            c = a + b;
            a = b;
            b = c;
            n--;
        }
        return c;
    }
};
