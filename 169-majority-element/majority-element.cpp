class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate = 0, cnt = 0;

        for(int i=0; i<nums.size(); i++) {
            if(cnt == 0) {
                candidate = nums[i];
                cnt++;

            }else if(candidate == nums[i]) cnt++;
            else if(candidate != nums[i]) cnt--;

            

            
        }
        return candidate;
    }
};