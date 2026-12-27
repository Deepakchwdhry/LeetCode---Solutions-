class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int oldprofit = 0;
        int maxprofit = 0;
        int buy = INT_MAX;

        for(int i =0;i<prices.size()-1;i++){
            if(prices[i]<buy) buy = prices[i];
            if(prices[i+1]>buy) oldprofit = prices[i+1] - buy;
            maxprofit = max(maxprofit,oldprofit);
        }
        return maxprofit;
    }
};