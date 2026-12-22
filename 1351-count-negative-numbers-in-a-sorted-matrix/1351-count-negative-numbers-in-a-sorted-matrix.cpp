class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        int top = 0;
        int right = n - 1;
        int cnt = 0;
        while (top < m && right >= 0) {
            if(grid[top][right] < 0) {
                cnt += (m - top);
                right--;
            }
            else{
                top++;
            }
        }
        return cnt;
    }
};