class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        vector<int> freq(256, 0);
        int i = 0, j = 0, len = 0;

        while(j < n) {
            freq[s[j]]++;

            while(freq[s[j]] > 1) {
                freq[s[i]]--;
                i++;
            }

            len = max(len, (j-i+1));
            j++;
        }
        return len;
    }
};