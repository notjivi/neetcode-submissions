class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> req(128, 0), freq(128, 0);

        for(char c : t)
            req[c]++;

        int l = 0, start = 0, len = INT_MAX;

        for(int r = 0; r < s.size(); r++) {
            freq[s[r]]++;

            bool valid = true;
            for(int i = 0; i < 128; i++) {
                if(freq[i] < req[i]) {
                    valid = false;
                    break;
                }
            }

            while(valid) {
                if(r-l+1 < len) {
                    len = r-l+1;
                    start = l;
                }

                freq[s[l]]--;
                l++;

                valid = true;
                for(int i = 0; i < 128; i++) {
                    if(freq[i] < req[i]) {
                        valid = false;
                        break;
                    }
                }
            }
        }

        return len == INT_MAX ? "" : s.substr(start, len);
    }
};