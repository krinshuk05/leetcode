class Solution:
    def myAtoi(self, s: str) -> int:
        k=''
        sign=1
        started=False
        for ch in s:
            if(ch==' ' and not started):
                continue
            elif(ch=='-' or ch=='+') and not started:
                started=True
                if(ch=='-'):
                    sign=-1
            elif(ch.isdigit()):
                started=True
                k+=ch
            else:
                break
        ans=0
        for i in k:
            ans=ans*10+int(i)

        if(sign==-1):
            ans= ans*-1  
        if ans<-2**31:
            return -2**31
        if ans>2**31-1:
            return 2**31-1
        return ans
