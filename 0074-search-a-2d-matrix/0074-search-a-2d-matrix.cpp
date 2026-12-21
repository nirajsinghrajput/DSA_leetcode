class Solution {
    bool helper(vector<int>& nums, int target) {
        int low = 0;
        int high = nums.size() - 1;

        while(low <= high) {
            int mid = low + (high - low)/2;

            if(nums[mid] == target) return true;
            else if(nums[mid] < target) low = mid + 1;
            else high = mid - 1;
        }
        return false;
    }
    int roW(vector<vector<int>>& nums, int target) {
        int low = 0;
        int idx = nums.size();
        int high = idx - 1;
        
        while(low <= high) {
            int mid = low + (high - low)/2;

            if(nums[mid][0] >= target) {
                idx = mid;

                high = mid - 1;
            }
            else low = mid + 1;
        }
        if(idx == nums.size()) return idx - 1;
        if(idx > 0 && nums[idx][0] > target) return idx - 1;
        return idx;
    }
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix[0].size();

        int low = 0;
        int high = n - 1;

        return helper(matrix[roW(matrix, target)], target);
    }
};