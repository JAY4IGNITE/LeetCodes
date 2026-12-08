class Solution:
    def subsets(self, nums: list[int]) -> list[list[int]]:
        res = []
        def generate(current,idx):
            if idx == len(nums):
                res.append(current.copy())
                return 
            current.append(nums[idx])
            generate(current,idx+1) #pick branch
            current.pop()           #undo - backtrack
            generate(current,idx+1) #not pick branch
        
        generate([],0)
        return res