class Solution {
public:
    int minMergedInteger(vector<int>& nums) {
        int mi=INT_MAX;
        for(int i=0;i<nums.size();i+=2){
            string a=to_string(nums[i]);
            string b=to_string(nums[i+1]);
            string c=a+b;
            mi=min(mi,stoi(c));

        }
        return mi;
    }
};