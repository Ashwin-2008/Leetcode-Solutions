class Solution {
public:
    int scoreOfString(string s) {
        int a = 0;

        for(int i = 0; i < s.size()-1; i++) {
            int b = s[i];
            int c = s[i+1];

            a += abs(b-c);
        }

        return a;
    }
};