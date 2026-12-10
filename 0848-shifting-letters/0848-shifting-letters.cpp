class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int sum = 0;

        for(int i = s.size()-1; i >= 0; i--) {
            sum = (sum + shifts[i]) % 26;

            int p = s[i] - 'a';

            s[i] = 'a' + (p + sum) % 26;
        }

        return s;
    }
};