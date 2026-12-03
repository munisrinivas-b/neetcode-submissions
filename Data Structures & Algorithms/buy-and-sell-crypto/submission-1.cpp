class Solution {
public:
    int maxProfit(vector<int>& prices) {
        // Iterate through the array
        // FOr each a[i], compute the difference between a[next] - a[i]
        // If this is greater than zero, store it in max_profit (init max_profit = 0)
        // and for the subsequent iterations, check the difference
        // with this max_profit , if it is more update it, else retain

        // O(n2)
        int max_prof = 0;
        for(int i = 0; i < prices.size(); i++) {
            for (int j = i + 1; j < prices.size(); j++) {
                int prof = prices[j] - prices[i];
                if(prof > max_prof) {
                    max_prof = prof;
                }
            }
        }

        return max_prof;
        
    }
};
