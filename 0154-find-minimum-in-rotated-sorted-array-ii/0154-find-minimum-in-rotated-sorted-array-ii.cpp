class Solution {
public:
    int findMin(vector<int>& nums) {
        int left = 0;
        int right = nums.size() - 1;

        int m = nums[0];

        while(left < right) {
            int mid = left + (right - left) / 2;

            // Handle duplicates
            if(nums[mid] == nums[right]) {
                right--;
            }

            // Minimum lies in right half
            else if(nums[mid] > nums[right]) {
                left = mid + 1;
            }

            // Minimum lies in left half (including mid)
            else {
                right = mid;
            }
        }

        return nums[left];
    }
};