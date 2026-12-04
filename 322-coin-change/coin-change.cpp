class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount+1, INT_MAX);
        dp[0] = 0;
        for(int a=1; a<=amount; a++){
            for(int coin: coins){
                if(coin<=a && dp[a-coin]!= INT_MAX){
                    dp[a] = min(dp[a], 1+dp[a-coin]);
                }
            }
        }
        if(dp[amount]==INT_MAX) return -1;
        else{
            return dp[amount];
        }
        
    }
};