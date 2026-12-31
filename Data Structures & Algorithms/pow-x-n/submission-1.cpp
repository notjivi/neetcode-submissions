class Solution {
public:
    double myPow(double x, int n) {
        double k = 1;
    
        if ( x == 1 || n == 0){
            return k;
        }
        if(x == 0){
            return x;
        }
        if(n<0){
            x = 1/x;
            n = -1 * n;
        }
        k = x;
        n--;
        while(n>0){
            cout<<x<<" "<<n<<" ";
            if(n%2 == 0){
                x = x*x;
                n = n/2;
            }
            else{
                k = x*k;
                n--;
            }
        }
        return k;

    }
};
