class Solution:
    def minMergedInteger(self, nums: list[int]) -> int:
        mi=float('inf')
        for i in range(0,len(nums),2):
            a=str(nums[i])
            b=str(nums[i+1])
            c=int(a+b)
            mi=min(c,mi)
        return mi
