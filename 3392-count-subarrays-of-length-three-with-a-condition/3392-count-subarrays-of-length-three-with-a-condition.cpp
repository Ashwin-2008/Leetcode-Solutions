class Solution {
public:
    int countSubarrays(vector<int>& nums) {

        int j = 0;
        int c = 0;

        for(int i = 0; i < nums.size(); i++) {

            if(i - j + 1 == 3) {

                if(2 * (nums[j] + nums[i]) == nums[j+1]) {
                    c++;
                }

                j++;
            }
        }

        return c;
    }
};