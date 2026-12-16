class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        if(len(s)!=len(t)):
            return False
        else:
            for i in s:
                if (i in t ):
                    continue
                else:
                    return False
        if(collections.Counter(s)==collections.Counter(t)):
            return True
        return False