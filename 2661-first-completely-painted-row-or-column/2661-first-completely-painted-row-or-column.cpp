class Solution {
public:
    int firstCompleteIndex(vector<int>& arr, vector<vector<int>>& mat) {
        int s = arr.size();
        int m = mat.size();
        int n = mat[0].size();

        unordered_map<int, int> mp;

        for(int i = 0; i < s; i++) {
            mp[arr[i]] = i;
        }

        int idx = s - 1;

        for(int i = 0; i < m; i++) {
            int last = 0;
            for(int j = 0; j < n; j++) {
                last = max(last, mp[mat[i][j]]);
            }
            idx = min(idx, last);
        }

        for(int i = 0; i < n; i++) {
            int last = 0;
            for(int j = 0; j < m; j++) {
                last = max(last, mp[mat[j][i]]);
            }
            idx = min(idx, last);
        }

        return idx;
    }
};