class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum = 0, mSum = INT_MIN;

        for(int i=0; i<nums.size(); i++) {
            sum += nums[i];
            mSum = max(sum, mSum);

            if(sum < 0) {
                sum = 0;
            }
        }
        return mSum;
    }
};