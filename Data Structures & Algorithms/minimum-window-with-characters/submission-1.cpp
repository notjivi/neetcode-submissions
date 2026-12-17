class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> freq(128, 0);

        for(char c : t)
            freq[c]++;

        int have = 0, need = t.size();
        int l = 0, start = 0, len = INT_MAX;

        for(int r = 0; r < s.size(); r++) {
            if(freq[s[r]] > 0)
                have++;

            freq[s[r]]--;

            while(have == need) {
                if(r-l+1 < len) {
                    len = r-l+1;
                    start = l;
                }

                freq[s[l]]++;

                if(freq[s[l]] > 0)
                    have--;

                l++;
            }
        }

        return len == INT_MAX ? "" : s.substr(start, len);
    }
};