class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> st;
        int count = 0;
        int maxcount = 0;
        int i=0;
        for(auto x:s){
            maxcount = max(maxcount, count);
            if(st.find(x)!=st.end()){
                while(st.find(x)!=st.end()){
                    //cout<<s[i]<<" ";
                    count--;
                    st.erase(s[i]);
                    i++;
                }
                //cout<<endl;
                //st.clear();
                st.insert(x);
                count++;
            }
            else{
                count++;
                st.insert(x);
            }
            //cout<<count<<endl;
        }
        maxcount = max(maxcount, count);
        return maxcount;

    }
};
