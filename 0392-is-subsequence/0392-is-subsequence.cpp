class Solution {
public:
    bool isSubsequence(string s, string t) {
        if(t.size() < s.size()) return false;
        int j = 0;
        for(int i = 0; i < s.size(); i++) {
            if(j == t.size()) return false;
            while(s[i] != t[j]) {
                j++;
                if(j == t.size()) return false;
            }
            if(s[i] == s[i+1]) j++;
        }
        return true;
    }
};