class Solution {
public:
    //Pattern :-> Varible Size Sliding Window + Freq
    int characterReplacement(string s, int k) {
        vector<int> freq(256, 0);
        int i = 0, j = 0, len = 0;
        int maxEle = 0;
        while(j < s.size()) {
            freq[s[j]]++;
            maxEle = max(maxEle, freq[s[j]]);
            while((j-i+1) - maxEle > k) {
                freq[s[i]]--;
                i++;
            }

            len = max(len, (j-i+1));
            j++;
        }
        return len;
    }
};