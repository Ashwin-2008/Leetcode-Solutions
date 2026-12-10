class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int a=0;
        for(auto i:nums){
            a+=i;
        }
        int l=0;
        int c=0;
        for(int i=0;i<nums.size()-1;i++){
            l+=nums[i];
            if((l-(a-l))%2==0){
                c+=1;
            }
        }
        return c;
    }
};