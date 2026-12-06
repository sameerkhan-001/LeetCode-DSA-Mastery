class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> st;
        int maxLen = 0; //store maximum consecutive sequence

        for(auto it : nums) st.insert(it); //insert all nums's ele into the set

        for(auto it : st) {

            //Not found means it is the starting point
            if(st.find(it-1) == st.end()) {
                int len = 0;

                while(st.find(len + it) != st.end()) {
                    len++;
                }
                maxLen = max(maxLen, len);
            }
        }
        return maxLen;
    }
};