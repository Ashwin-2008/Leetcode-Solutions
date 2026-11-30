class Solution {
public:
    string reverseVowels(string s) {
        string v="aeiouAEIOU";
        int l=0,r=s.size()-1;
        while(l<=r){
            if(v.find(s[l])!=string::npos && v.find(s[r])!=string::npos){
                swap(s[l],s[r]);
                l++;
                r--;
            }
            else if(v.find(s[l])!=string::npos && v.find(s[r])==string ::npos){
                r--;
            }
            else{
                l++;
            }
        }
        return s;
    }
};