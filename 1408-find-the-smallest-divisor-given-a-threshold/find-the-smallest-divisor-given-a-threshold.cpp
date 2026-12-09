class Solution {
public:

    bool helper(vector<int>& nums, int mid, int threshold) {
        int cnt = 0;

        for(int i=0; i<nums.size(); i++) {
            cnt += ceil((double)nums[i] / (double)mid);
        }

        return cnt <= threshold;
    }

    int smallestDivisor(vector<int>& nums, int threshold) {
        int maxi = INT_MIN;
        for(int i=0; i<nums.size(); i++) {
            maxi = max(maxi, nums[i]);
        }

        int st = 1, end = maxi;
        int ans = 0;
        while(st<=end) {
            int mid = st + (end - st) / 2;

            if(helper(nums, mid, threshold)) {
                ans = mid;
                end = mid-1;
            }else {
                st = mid+1;
            }
        }
        return ans;
    }
};