class Solution {
public:
    int ans = 0;
    string st = "";
    void func(int i){
        cout<<i;
        int l = i;
        int r = i;
        while(l >= 0 && r <= st.size()-1 ){
            if(st[l] == st[r]){
                ans++;
                l--;
                r++;
            }
            else{
                break;
            }
        }
        if(i < st.size()-1){
            cout<<'l';
            if(st[i] == st[i+1]){
                l = i;
                r = i+1;
                while(l >= 0 && r <= st.size()-1 ){
                    if(st[l] == st[r]){
                        ans++;
                        l--;
                        r++;
                    }
                    else{
                        break;
                    }
                }
            }
        }
        
    }
    int countSubstrings(string s) {
        st = s;
        for(int i = 0; i < s.size(); i++){
            func(i);
        }
        return ans;
    }
};
