class Solution {
public:
    int buyChoco(vector<int>& prices, int money) {
        int minPrice = INT_MAX;
        int secMinPrice = INT_MAX;

        for (int price : prices) {
            if (price < secMinPrice) {
                if (price < minPrice) {
                    secMinPrice = minPrice;
                    minPrice = price;
                } else {
                    secMinPrice = price;
                }
            }
        }

        int cost = minPrice + secMinPrice;
        int moneyLeft = money - cost;

        return moneyLeft >= 0 ? moneyLeft : money;
    }
};