class Solution {
public:
    int maxProfit(vector<int>& prices) {
        
        int buy = 0;
        int sell = 1;
        int maxProfit = 0;
        
        while (sell < prices.size()) {

            // if the selling price is greater than buying price
            // then sell it & store the maxProfit bookings
            if (prices[buy] <= prices[sell]) {
                maxProfit = max(maxProfit, prices[sell] -  prices[buy]);
            }
            else {
                // if the selling day is less than 
                buy = sell;
            }

            sell++;
        }
        return maxProfit;
    }
};
