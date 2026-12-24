class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int low = 0;
        int high = arr.size() - 1;
        int n = 0;
        while(low <= high) {
            int mid = low + (high - low)/2;
            n = arr[mid] - mid - 1;
            if(n < k) low = mid + 1;
            else high = mid - 1;
        }
        return low + k;
    }
};