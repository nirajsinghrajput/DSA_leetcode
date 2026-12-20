class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int m = nums1.size();
        int n = nums2.size();

        map<int, int>mp;
        for(int i = 0; i < n; i++) {
            mp[nums2[i]] = i;
        }

        for(int i = 0; i < m; i++) {
            int idx = mp[nums1[i]];

            int ans = -1;

            for(int j = idx + 1; j < n; j++) {
                if(nums2[j] > nums1[i]) {
                    ans = nums2[j];
                    break;
                }
            }

            nums1[i] = ans;
        }
        return nums1;
    }
};