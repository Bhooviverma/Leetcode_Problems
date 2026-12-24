class Solution:
    def combinationSum(self, candidates: list[int], target: int) -> list[list[int]]:
        ans=[]
        def backtrack(index,current,total):
            if total==target:
                ans.append(current.copy())
                return
            if total>target or index==len(candidates):
                return
            current.append(candidates[index])
            backtrack(index,current,total+candidates[index])
            current.pop()
            backtrack(index+1,current,total)
        backtrack(0,[],0)
        return ans   
