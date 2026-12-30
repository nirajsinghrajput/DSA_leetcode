class Solution {
public:
    int countSegments(string s) {
        int cnt = 0;
        int n = s.length();
        for(int i = 0; i < n; i++) {
            if(s[i] == ' ') continue;
            while(i < n && s[i] != ' ') {
                i++;
            }
            cnt++;
        }
        return cnt;
    }
};