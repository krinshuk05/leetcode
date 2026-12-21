class Solution:
    def reverseWords(self, s: str) -> str:
        k=[]
        word=''
        for ch in s:
            if(ch==' ' and len(word)!=0):
                k.append(word)
                word=""
                continue
            if(ch!=" "):
                word=word+ch
        if(len(word)!=0):
            k.append(word)
        k=k[::-1]
        k= " ".join(k)
        return k


    
        