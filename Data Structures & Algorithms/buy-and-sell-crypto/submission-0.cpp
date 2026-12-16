class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int lowest_price = prices[0];
        int best_profit = 0;

        for (size_t i = 0; i < prices.size(); i++) {
            best_profit = max(best_profit, prices[i] - lowest_price);
            lowest_price = min(lowest_price, prices[i]);
        }

        return best_profit;
    }
};
