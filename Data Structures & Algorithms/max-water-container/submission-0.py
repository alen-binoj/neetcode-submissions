class Solution:
    def maxArea(self, heights: List[int]) -> int:
        left = 0;right = len(heights)-1
        max_water=0
        while(left<right):
            min_height = min(heights[left],heights[right])
            amt = (right-left)*min_height
            min_idx = left if heights[left]<heights[right] else right
            if(amt>max_water):
                max_water=amt
            if min_idx==left:
                left+=1
            else:
                right-=1
            
        return max_water
