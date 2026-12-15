class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();
        int low = 0;
        int high = n - 1;

        while(low < high) {
            int mid = low + (high - low)/2;

            if(low == mid && mid == high) return nums[mid];

            if(mid % 2 != 0) {
                if(nums[mid] == nums[mid-1]) low = mid + 1;
                else if (nums[mid] == nums[mid+1]) high = mid - 1;
                else return nums[mid];
            }
            else {
                if(nums[mid] == nums[mid-1]) high = mid;
                else if (nums[mid] == nums[mid+1]) low = mid;
                else return nums[mid];
            }
        }
        return nums[low];
    }
};