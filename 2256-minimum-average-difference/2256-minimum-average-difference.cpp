
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long s = 0;
        long long m = LLONG_MAX;

        for (auto i : nums) {
            s += i;
        }

        long long c = 0;
        int ans = 0;

        for (int i = 0; i < nums.size(); i++) {
            c += nums[i];

            long long a = c / (i + 1);

            long long b = 0;
            if (i != nums.size() - 1) {
                b = (s - c) / (nums.size() - i - 1);
            }

            long long diff = abs(a - b);

            if (diff < m) {
                m = diff;
                ans = i;
            }
        }

        return ans;
    }
};
