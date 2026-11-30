class Solution {
public:
    int maxDigitRange(vector<int>& nums) {
        int maxi = -1;
        int sum = 0;

        for (int i : nums) {
            int x = i;
            int ma = 0, mi = 9;

            while (x > 0) {
                int d = x % 10;
                ma = max(ma, d);
                mi = min(mi, d);
                x /= 10;
            }

            int range = ma - mi;

            if (range > maxi) {
                maxi = range;
                sum = i;
            }
            else if (range == maxi) {
                sum += i;
            }
        }

        return sum;
    }
};