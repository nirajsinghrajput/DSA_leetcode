class Solution {
    int findMax(vector<int>& piles) {
        int maX  = INT_MIN;
        int n = piles.size();
        for(int i = 0; i < n; i++) {
            maX = max(maX, piles[i]);
        }
        return maX;
    }
    
    long long calcTotalHrs(vector<int>& piles, int h) {
        long long ttlHrs = 0;
        int n = piles.size();

        for(int i = 0; i < n; i++) {
            ttlHrs += ceil((double)piles[i]/(double)h);
        }
        return ttlHrs;
    }
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = findMax(piles);

        while(low <= high) {
            int mid = low + (high - low)/2;

            long long ttlHrs =  calcTotalHrs(piles, mid);
            if(ttlHrs <= h) high = mid - 1;
            else low = mid + 1;
        }
        return low;
    }
};