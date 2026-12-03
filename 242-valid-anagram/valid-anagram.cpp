class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }

        int freq[26] = {0}; //freq array for storing frequency
        for (int i = 0; i < s.length(); i++) {
            freq[s[i] - 'a']++; //store freq of individuall characters
        }

        for (int i = 0; i < t.length(); i++) {
            if (freq[t[i] - 'a'] == 0) {   //if string t's char not exist in s, false
                return false;
            }
            freq[t[i] - 'a']--; //otherwise decrease freq
        }
        return true;    //if all character matched return
    }
};