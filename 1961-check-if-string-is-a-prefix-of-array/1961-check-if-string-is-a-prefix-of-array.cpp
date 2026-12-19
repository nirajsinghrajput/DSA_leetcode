class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        int idx = 0;
        for(int i = 0; i < n; i++) {
            if(idx == s.size()) return true;
            int len = words[i].length();
            if(len > s.size() - idx) return false;
            for(int j = 0; j < len; j++) {
                if(s[idx] != words[i][j]) return false;
                idx++;
            }
        }
        if(idx < s.length()) return false;
        return true;
    }
};