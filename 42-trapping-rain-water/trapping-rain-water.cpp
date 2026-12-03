class Solution {
public:
    //pattern :-> Two-Pointer (Opposite Ends)
    int trap(vector<int>& height) {

        int st = 0, end = height.size()-1;  //pointers
        int maxWater = 0;   //store maximum trapped water

        int leftMax = 0, rightMax = 0;  //track maximum boundaries

        while(st < end) {
            if(height[st] <= height[end]) { //take smaller boundaries
                leftMax = max(leftMax, height[st]); //take maximum
                maxWater += leftMax - height[st];   //compute water
                st++;
            }else {
                rightMax = max(rightMax, height[end]);
                maxWater += rightMax - height[end];
                end--;
            }
        }
        return maxWater;
    }
};