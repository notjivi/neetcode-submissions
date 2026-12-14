class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;
        unordered_map<char, int> st;
        for(char x : s) {
            st[x]++;
        }

        for(auto x : st) {
            cout << x.first << " : " << x.second << endl;
        }
        for(char x:t){
            if(st.find(x)==st.end()||st[x]==0){
                return false;
            }
            st[x]--;
        }
        return true;
    }
};
