class Solution {
public:
    int helper(vector<int>& nums, int goal) {
        int i = 0, j = 0, sum = 0, cnt = 0;

        while(j<nums.size()) {
            sum += nums[j];

            while(sum > goal) {
                sum -= nums[i];
                i++;
            }

            cnt += (j-i+1);
            j++;
        }
        return cnt;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        if(goal < 0) return 0; //edge case
        int cnt1 = helper(nums, goal);
        if(goal == 0) return cnt1;
        int cnt2 = helper(nums, goal-1);
        

        return cnt1 - cnt2;
        
        
    }
};