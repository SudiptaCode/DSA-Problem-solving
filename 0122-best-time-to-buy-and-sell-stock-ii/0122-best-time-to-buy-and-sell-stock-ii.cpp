class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int aheadBuy = 0;
        int aheadHold = INT_MIN / 2;

        for(int i = prices.size() - 1; i >= 0; i--) {

            int currBuy = max(-prices[i] + aheadHold, aheadBuy);

            int currHold = max(prices[i] + aheadBuy, aheadHold);

            aheadBuy = currBuy;
            aheadHold = currHold;
        }

        return aheadBuy;
    }
};