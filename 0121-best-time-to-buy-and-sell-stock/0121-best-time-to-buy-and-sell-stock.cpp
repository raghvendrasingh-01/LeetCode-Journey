class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int high = 0, low = 0, m = 0;
        while(high < prices.size()){
            while(prices[high] < prices[low])
                low++;
            m = max(m, prices[high] - prices[low]);
            high++;
        }
        return m;
    }
};