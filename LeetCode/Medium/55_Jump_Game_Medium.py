class Solution:
    def canJump(self, nums: list[int]) -> bool:
        n = len(nums)
        reach = 0
        for i in range(0,n):
            if i > reach: return False
            reach = max(reach, i + nums[i])

        return True
            
nums = list(map(int, input().split()))
print(Solution().canJump(nums))