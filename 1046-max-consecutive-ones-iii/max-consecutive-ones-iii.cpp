class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int cntZero = 0;
        int cnt = 0;
        int i = 0, j = 0;

        while(j < nums.size()) {
            if(nums[j] == 0) {
                cntZero++;
            }

            if(cntZero > k) {
                while(cntZero > k) {
                    if(nums[i] == 0) {
                        cntZero--;
                    }
                    i++;
                }
            }

            cnt = max(cnt, (j-i+1));
            j++;
        }
        return cnt;
    }
};