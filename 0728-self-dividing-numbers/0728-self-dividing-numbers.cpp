
class Solution {
public:
    vector<int> selfDividingNumbers(int l, int r) {
        vector<int> ans;

        for (int i = l; i <= r; i++) {
            int temp = i;
            bool valid = true;

            while (temp > 0) {
                int a = temp % 10;

                if (a == 0 || i % a != 0) {
                    valid = false;
                    break;
                }

                temp /= 10;
            }

            if (valid) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};
