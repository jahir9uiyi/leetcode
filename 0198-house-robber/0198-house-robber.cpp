class Solution {
public:
int fun(vector<int>& nums,vector<vector<int>>&dp,int free, int i,int n){
if(i==n) return 0;
if(dp[i][free]!=-1) return dp[i][free];
if(free==0) return dp[i][free]= fun(nums,dp,1,i+1,n);
int a=nums[i]+fun(nums,dp,0,i+1,n);
int b=fun(nums,dp,1,i+1,n);
dp[i][free]=max(a,b);
return dp[i][free];
}
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>dp(n,vector<int>(2,-1));
        return fun(nums,dp,1,0,n);
    }
};