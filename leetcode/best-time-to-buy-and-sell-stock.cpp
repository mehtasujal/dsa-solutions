class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy=prices[prices.size()-1];
        int max=0;
        for(int i=prices.size()-1;i>=0;i--){
            if(prices[i]>buy) buy=prices[i];
            if(buy-prices[i]>max) max=buy-prices[i];
        }
        return max;
    }
};
