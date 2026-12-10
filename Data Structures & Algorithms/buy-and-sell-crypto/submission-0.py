class Solution:
    def maxProfit(self, prices: List[int]) -> int:
        minprice = 1000
        maxprofit = 0

        for i in range(len(prices)):
            if prices[i]<minprice:
                minprice = prices[i]
            else:
                profit = prices[i]-minprice
                if profit>maxprofit:
                    maxprofit = profit
        return maxprofit