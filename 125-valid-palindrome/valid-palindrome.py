class Solution:
    def isPalindrome(self, s: str) -> bool:
        if(s==' '):
            return True
        ans=''
        c=s.lower()
        for i in c:
            if(i.isalnum()):
                ans+=i
            else:
                continue
        rev=ans[::-1]
        if(ans==rev):
            return True
        else:
            return False

