class Solution {
public:
// int find(string word1, string word2,int i,int j,vector<vector<int>> &dp)
// {
//     if(i<=0)
//     return j;
//     if(j<=0)
//     return i;
    
//     if(dp[i][j]!=-1)
//     return dp[i][j];

//     if(word1[i-1]==word2[j-1])
//      return dp[i][j]= 0+find(word1,word2,i-1,j-1,dp);

//      else
//       dp[i][j]=1+min({find(word1,word2,i,j-1,dp),find(word1,word2,i-1,j,dp),find(word1,word2,i-1,j-1,dp)});

//       return dp[i][j];
// }
    int minDistance(string word1, string word2) {
        int m=word1.size();
        int n=word2.size();
        vector<vector<int>> dp(m+1,vector<int> (n+1,-1));

        for(int i=0;i<m+1;i++)
        {
            for(int j=0;j<n+1;j++)
            {
                if(i==0)
                dp[i][j]= j;
                else if(j==0)
                dp[i][j]= i;
                
                else if(word1[i-1]==word2[j-1])
                dp[i][j]=0+dp[i-1][j-1];

                else 
                dp[i][j]=1+min({dp[i-1][j-1],dp[i][j-1],dp[i-1][j]});
            }

        }
      return  dp[m][n];

  }
};