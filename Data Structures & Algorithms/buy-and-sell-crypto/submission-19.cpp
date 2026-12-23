//Prefix minimum + best difference
/*Ask this:

“If I am standing at day j (sell day), what is the BEST buy before it?”
*/
class Solution {
public:
        int maxProfit(vector<int>& prices) {

    int min_price = prices[0];
    int max_profit = 0;

    for (int price : prices) {

        int profit = price - min_price;

        max_profit = max(max_profit, profit);

        min_price = min(min_price, price);
    }

    return max_profit;
}
};