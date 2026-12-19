class Solution {
public:
    vector<int> lastVisitedIntegers(vector<int>& nums) {
        vector<int> seen, ans;
        int k = 0;

        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] > 0) {
                seen.push_back(nums[i]);
                k = 0;
            }
            else if(nums[i] == -1) {
                k++;

                if(k > seen.size()) {
                    ans.push_back(-1);
                }
                else {
                    ans.push_back(seen[seen.size() - k]);
                }
            }
        }

        return ans;
    }
};