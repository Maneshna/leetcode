class Solution {
public:
    int change(int amount, vector<int>& coins) {
        vector<long long>dp(amount+1, 0);
        dp[0]=1;
        for(int coin: coins){
            for(int a=coin; a<=amount; a++){
                dp[a] = min((long long)INT_MAX, (long long)dp[a]+dp[a-coin]);
            }
        }
    
        return dp[amount];
    }
};