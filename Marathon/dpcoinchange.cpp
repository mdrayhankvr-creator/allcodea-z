#include<bits/stdc++.h>
using namespace std;
long long countways(vector<int>&coins,int amount)
{
    int n=coins.size();
    vector<vector<long long>>dp(n+1, vector<long long>(amount+1,0));
    for(int i=0;i<=n;i++)
    {
        dp[i][0]=1;
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=0;j<=amount;j++)
        {
            dp[i][j]=dp[i-1][j];

            if(j>=coins[i-1])
            {
                dp[i][j]+=dp[i][j-coins[i-1]];
            }
        }
        
    }
    return dp[n][amount];
}
int main()
{
    vector<int>coins={1,2,3,100,200};
    int amount=1365;
    int x;
    x=countways(coins,amount);
    cout<<"Number of ways: "<<x<<endl;
}