class Solution {
public:
    bool isPalindromic(string s) {
        string a="";
        string b;
        for(auto i:s){
            bitset<8>c(i);
            a+=c.to_string();
        }
        b=a;
        reverse(b.begin(),b.end());
        return a==b;

    }
};