class Solution {
public:
    bool isPalindrome(string s) {
        int i=0;

        string st;
        cout<<'Z'+0<<" "<<'0'+0;
        for(auto x: s){
            if(('A'<=x && x<='Z') || ('a'<=x && x<='z') || ('0'<=x && x<='9')){
                if(x<'Z'){
                    x+=32;
                }
                st+=x;
            }
        }
        int j = st.size()-1;
        cout<<st;
        while(i<j){
            
            if(st[i]!=st[j]){
                return false;
            }
            i++;
            j--;
        }
        
        return true;
    }
};
