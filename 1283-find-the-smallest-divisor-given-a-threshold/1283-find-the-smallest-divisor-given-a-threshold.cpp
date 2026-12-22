class Solution {
    int sumByD(vector<int>& nums, int div) {
        int sum = 0;
        int n = nums.size();
        for(int i = 0; i < n; i++) {
            sum += ceil((double)nums[i] / (double)div);
        }
        return sum;
    }
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n = nums.size();

        int maxi = INT_MIN;
        for(int i = 0; i < n; i++) {
            maxi = max(maxi, nums[i]);
        }

        int low = 1;
        int high = maxi;
        while(low <= high) {
            int mid = low + (high - low)/2;

            if(sumByD(nums, mid) <= threshold) high = mid - 1;
            else low = mid + 1;
        }

        return low;
    }
};