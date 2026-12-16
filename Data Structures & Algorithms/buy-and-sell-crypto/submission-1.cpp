class Solution {
public:
    int maxProfit(const vector<int>& prices) {
        int lowest_price = INT_MAX;
        int best_profit = 0;

        for (int price : prices) {
            best_profit = max(best_profit, price - lowest_price);
            lowest_price = min(lowest_price, price);
        }

        return best_profit;
    }
};
