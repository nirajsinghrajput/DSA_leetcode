class Solution {
public:
    bool solver(string s, string t) {
        int j = 0;
        for(int i = 0; i < t.size(); i++) {
            while(j < s.size() && t[i] != s[j]) {
                j++;
            }
            if(j == s.size()) return false;
            j++;
        }
        
        return true;
    }
    int numMatchingSubseq(string s, vector<string>& words) {
        int cnt = 0;
        for(int i = 0; i < words.size(); i++) {
            if(solver(s, words[i])) {
                cnt++;
                while(i < words.size()-1 && words[i] == words[i+1]) {
                    cnt++;
                    i++;
                }
            }
            else {
                while(i < words.size()-1 && words[i] == words[i+1]) {
                    i++;
                }
            }
        }
        return cnt;
    }
};