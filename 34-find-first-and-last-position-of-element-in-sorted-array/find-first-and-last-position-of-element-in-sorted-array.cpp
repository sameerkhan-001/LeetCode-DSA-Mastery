class Solution {
public:

    int first(vector<int>& nums, int t) {
        int st = 0, end = nums.size()-1;
        int ft = -1;

        while(st <= end) {
            int mid = st + (end - st) / 2;

            if(nums[mid] == t) {
                ft = mid;
                end = mid-1;
            }else if(nums[mid] > t) {
                end = mid-1;
            }else {
                st = mid+1;
            }
        }
        return ft;
    }

    int second(vector<int>& nums, int t) {
        int st = 0, end = nums.size()-1;
        int second = -1;

        while(st <= end) {
            int mid = st + (end - st) / 2;

            if(nums[mid] == t) {
                second = mid;
                st = mid+1;
            }else if(nums[mid] > t) {
                end = mid-1;
            }else {
                st = mid+1;
            }
        }
        return second;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int ft = first(nums, target);
        int sd = second(nums, target);

        return {ft, sd};
    }
};