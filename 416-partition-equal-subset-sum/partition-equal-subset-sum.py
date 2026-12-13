class Solution:
    def canPartition(self, nums: list[int]) -> bool:
        dp=set()
        dp.add(0)
        for i in range(len(nums)):
            temp=set()
            for j in dp:
                temp.add(j+nums[i])
                temp.add(j)
            dp=temp
        if(sum(nums)%2): return False
        target=sum(nums)/2
        if target in dp: 
            return True
        else:
            return False
        