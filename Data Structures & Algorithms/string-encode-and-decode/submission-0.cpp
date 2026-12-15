class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded="";
        for(auto i: strs){
            encoded += to_string(i.size());
            encoded += 'x';
            encoded += i;
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> st;
        string ans = "";
        int len = 0;
        string lenstr="";
        int j=0;
        while(j<s.size()){
            ans="";
            while(s[j]!='x'){
                lenstr+=s[j];
                j++;
            }
            j++;
            len = stoi(lenstr);
            lenstr = "";
            ans = s.substr(j, len);
            j += len;
            st.push_back(ans);
        }
        return st;
    }
};
