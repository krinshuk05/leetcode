class Solution:
    def rotateString(self, s: str, goal: str) -> bool:
        if(len(s)!=len(goal)):
            return False
        else:
            k=s+s
            if(goal in k):
                return True
            return False