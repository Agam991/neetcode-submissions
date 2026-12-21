class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mini = INT_MAX, maxNum = INT_MIN;

        int max_profit = 0;
        for(int i  = 0; i < prices.size(); i++){
            if(prices[i] < mini){
                mini = prices[i]; 
                maxNum = 0;
            }
            maxNum = max(prices[i], maxNum);
            max_profit = max(maxNum - mini, max_profit);
        }
        return max_profit;
    }
};
