class Solution {
    char shift(char ch, int i) {
        i %= 26;
        if(i + int(ch) > 122) return (ch + (i - 26));
        return ch + i;
    }
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n = shifts.size();

        for(int i = n - 2; i >= 0; i--) {
            shifts[i] = shifts[i]%26  + shifts[i+1]%26;
        }

        for(int j = 0; j < n; j++) {
            s[j] = shift(s[j], shifts[j])    ;       
        }

        return s;
    }
};