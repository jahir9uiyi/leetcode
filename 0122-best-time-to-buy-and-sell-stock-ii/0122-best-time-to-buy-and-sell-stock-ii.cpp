class Solution {
public:

    int maxProfit(vector<int>& prices) {
       int n=prices.size();
          int k=2;
        vector<vector<int>>dp(n+1,vector<int>(k+1,0));
        for(int i=n-1;i>=0;i--){
            for(int j=0;j<=k;j++){
               if(j==0){
                dp[i][j]=0;
               }
                if(j==2){
                    dp[i][j]=max(dp[i+1][j-1]-prices[i],dp[i+1][j]);
                }
                if(j==1){
                    dp[i][j]=max(dp[i+1][j+1]+prices[i],dp[i+1][j]);
                    // k++;
                }
            }
        }
return dp[0][k];
    }
};