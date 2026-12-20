class Solution:
    def makeFancyString(self, s: str) -> str:
        t=[]
        for ch in s:
            if(len(t)>=2 and t[-1]==ch and t[-2]==ch):
                continue
            t.append(ch)
   
        return "".join(t)

