class Solution:
    def reverseWords(self, s: str) -> str:
        l = s.split()
        a = l[::-1]
        return " ".join(a)