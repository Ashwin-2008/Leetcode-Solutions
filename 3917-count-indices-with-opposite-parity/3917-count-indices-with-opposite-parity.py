class Solution:
    def countOppositeParity(self, nums: list[int]) -> list[int]:
        even = sum(x % 2 == 0 for x in nums)
        odd = len(nums) - even

        ans = []

        for x in nums:
            if x % 2 == 0:
                even -= 1
                ans.append(odd)
            else:
                odd -= 1
                ans.append(even)

        return ans