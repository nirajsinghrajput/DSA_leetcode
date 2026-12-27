class Solution {
    int cntSt(vector<int>& nums, int page) {
        int st = 1;
        long long page_cnt = 0;
        for(int i = 0; i < nums.size(); i++) {
            if(page_cnt + nums[i] <= page) {
                page_cnt += nums[i];
            }
            else {
                st++;
                page_cnt = nums[i];
            }
       }
       return st;
    }
public:
    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        int low = INT_MIN;
        long long high = 0;
        for(int i = 0; i < n; i++) {
            low = max(low, nums[i]);
            high += nums[i];
        }

        while(low <= high) {
            int mid = low + (high - low)/2;

            if(cntSt(nums, mid) > k) low = mid + 1;
            else high = mid - 1;
        }
        return low;
    }
};