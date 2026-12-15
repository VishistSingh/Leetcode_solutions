class Solution {
public:

int find(vector<int>& coins,int index,int amount,vector<vector<int>> &dp)
{
    if(amount==0)
    {
     return 0;
    }
    if(index==0)
    {
        if(amount %coins[0]==0)
        {
            return amount / coins[0];
        }
        return 1e9;
    }
    if(dp[index][amount]!=-1)
    {
        return dp[index][amount];
    }
    int take=INT_MAX;
     if(coins[index]<=amount)
     {
        take=1+find(coins,index,amount-coins[index],dp);
     }

    int nottake=find(coins,index-1,amount,dp);
    return dp[index][amount]=min(take,nottake);
}
    int coinChange(vector<int>& coins, int amount) {
        int n=coins.size();
         
        vector<vector<int>> dp(n,vector<int> (amount+1,-1));
        int ans= find(coins,n-1,amount,dp);

        return ans>=1e9?-1:ans;
        
        
     }
};