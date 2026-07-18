#include<bits/stdc++.h>
using namespace std;
long long coinchange(vector<long long>&coins,int amount)
{
    vector<int>dp(amount+1,INT_MAX);
    dp[0]=0;
    for(int i=1;i<=amount;i++)
    {
        for(int x:coins)
        {
            if(i-x>=0 && dp[i-x]!=INT_MAX)
            {
                dp[i]=min(dp[i],dp[i-x]+1);
            }
        }
    }
    return (dp[amount]==INT_MAX)?-1:dp[amount];
}
int main()
{
    vector<long long>coins={1,3,5};
    int amount=50;
    int result = coinchange(coins,amount);
    if(result==-1)
    {
        cout<<"Not possible\n";
    }
    else{
        cout<<"Monimum coins: "<<result<<endl;
    }
}