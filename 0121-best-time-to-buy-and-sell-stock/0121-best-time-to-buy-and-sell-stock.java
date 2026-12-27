class Solution {
    public int maxProfit(int[] prices) {
        int profit=0;
        int buy=0;
        int sell=1;
        while(sell<prices.length){
            if(prices[buy]>prices[sell]){
                buy++;
                sell++;
                continue;
            }
            profit=Math.max(profit,prices[sell]-prices[buy]);
            if(sell+1<prices.length && prices[sell+1]<prices[buy]){
                buy=sell+1;
                sell=buy+1;
            }
            else
            sell++;
            
        }
        return profit;
    }
}