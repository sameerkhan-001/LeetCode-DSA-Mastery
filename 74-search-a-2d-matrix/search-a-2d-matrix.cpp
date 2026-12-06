class Solution {
public:
    //  Pattern: Binary Search on 2D Matrix (Flattened as 1D) (Optimal)
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        int m = matrix[0].size();
        int st = 0, end = (n * m) - 1;
        while (st <= end) {
            int mid = st + (end - st) / 2;

        //Convert 1D mid index to 2D matrix coordinates using formula
            int row = mid / m;                // row = mid / columns
            int col = mid % m;                // col = mid % columns
            if (matrix[row][col] == target) { // target found
                return true;
            } else if (matrix[row][col] > target) {
                end = mid - 1; // Go left
            } else {
                st = mid + 1; // Go right
            }
        }
        return false; // Not found
    }
};