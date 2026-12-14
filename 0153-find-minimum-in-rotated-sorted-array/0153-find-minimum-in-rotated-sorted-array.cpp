class Solution {
public:
    int findMin(vector<int>& nums) {
        int left = 0;
        int right = nums.size() - 1;

        int m = nums[0];

        while(left <= right) {
            int mid = left + (right - left) / 2;
    
            // Left half is sorted
            if(nums[left] <= nums[mid]) {
                m = min(m, nums[left]);
                left = mid+1;
            }

            // Right half is sorted
            else {
                m = min(m,nums[mid]);
                right = mid - 1;
            }

        }

        return m;
    }
};