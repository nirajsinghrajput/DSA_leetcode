class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        unordered_map<char, int> mp;
        for(int i = 0; i < n; i++) {
            mp[s[i]]++;
        }

        vector<pair<char, int>> freq;
        for(auto &p : mp) {
            freq.push_back({p.first, p.second});
        }
        sort(freq.begin(), freq.end(), [](auto &a, auto &b) {
            return a.second < b.second;
        });

        int len = freq.size() - k;
        if(freq.size() <= k) return 0;
        int del = 0;
        for(int i = 0; i < len; i++) {
            del += freq[i].second;
        }
        return del;
    }
};