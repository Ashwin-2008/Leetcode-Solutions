class Solution {
    public int minMergedInteger(int[] nums) {
        int mi=Integer.MAX_VALUE;
        for(int i=0;i<nums.length;i+=2){
            String a=String.valueOf(nums[i]);
            String b=String.valueOf(nums[i+1]);
            String c=a+b;
            mi=Math.min(mi,Integer.parseInt(c));
        }
        return mi;
    }
}