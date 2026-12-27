class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> last(26, -1);
        for(int i = 0; i<s.size(); i++){
            last[s[i] - 'a'] = i;
        }
        int p = 0;
        int l = 0;
        vector<int> ans;
        for(int i = 0; i< s.size(); i++){
            l = max(l, last[s[i]-'a']);
            if(l == i){
                ans.push_back(l - p+1);
                l++;
                p = l;
            }
        }
        return ans;
    }
};
