class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 1);
        vector<int> right(n, 1);

        // Non-decreasing length ending at i
        for(int i = 1; i < n; i++) {
            if(nums[i] >= nums[i-1]) {
                left[i] = left[i-1] + 1;
            }
        }

        // Non-decreasing length starting at i
        for(int i = n-2; i >= 0; i--) {
            if(nums[i] <= nums[i+1]) {
                right[i] = right[i+1] + 1;
            }
        }

        int maX = 1;

        // Replace an element outside an existing run
        for(int i = 0; i < n; i++) {
            maX = max(maX, left[i]);
        }

        maX = min(n, maX + 1);

        // Try replacing every middle element
        for(int i = 1; i < n-1; i++) {
            if(nums[i-1] <= nums[i+1]) {
                int cnt = left[i-1] + 1 + right[i+1];
                maX = max(maX, cnt);
            }
        }

        return maX;
    }
};