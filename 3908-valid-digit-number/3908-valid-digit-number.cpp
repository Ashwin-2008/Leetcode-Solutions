class Solution {
public:
    bool validDigit(int n, int x) {
        string a=to_string(n);
        if(a[0]!=x+'0' && find(a.begin(),a.end(),x+'0')!=a.end()){
            return true;
        }
        return false;
    }
};