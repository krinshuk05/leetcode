class Solution:
    def romanToInt(self, s: str) -> int:
        d={}
        d['I']=1
        d['V']=5
        d['X']=10
        d['L']=50
        d['C']=100
        d['D']=500
        d['M']=1000
        ans=0
        temp=0
        for i in s:
            if(temp<d[i] and temp!=0):
                t2=d[i]-temp
                ans=ans+t2-temp
            else:
                ans+=d[i]
            temp=d[i]
        return ans
