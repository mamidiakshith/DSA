class Solution:
    def checkString(self, s: str) -> bool:
        a=''.join(sorted(s))
        return a==s
        