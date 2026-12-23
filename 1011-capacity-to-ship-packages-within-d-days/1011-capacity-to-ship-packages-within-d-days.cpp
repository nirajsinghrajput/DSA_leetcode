class Solution {
    int findDays(vector<int>& weights, int cap) {
        int days = 1;
        int load = 0;
        for(int i = 0; i < weights.size(); i++) {
            if(weights[i] + load > cap) {
                days++;
                load = weights[i];
            }
            else {
                load += weights[i];
            }
        }
        return days;
    }
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int low = INT_MIN;
        int high = 0;
        for(int i = 0; i < weights.size(); i++) {
            low = max(low, weights[i]);
            high += weights[i];
        }

        while(low <= high) {
            int mid = low + (high - low)/2;
            if(findDays(weights, mid) <= days) high = mid - 1;
            else low = mid + 1;
        }

        return low;
    }
};