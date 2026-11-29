class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minSeen = INT_MAX;
        int maxProfit =  0;
        for(int price: prices){
            if(price < minSeen){
                minSeen = price;
            }
            maxProfit = max(maxProfit, price-minSeen);
        }
        return maxProfit;
        
    }
};