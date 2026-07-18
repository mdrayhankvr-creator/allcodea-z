#include<bits/stdc++.h>
using namespace std;
int tsp(vector<vector<int>>&dist,int n)
{
    int mc=1<<(n-1);
    vector<vector<int>>dp(n,vector<int>(mc,INT_MAX));
    for(int i=0;i<n;i++)
    {
        dp[i][0]=dist[i][0];
    }
    for(int mask=1;mask<mc;mask++)
    {
        for(int i=0;i<n;i++)
        {
            if(i!=0 && (mask>>(i-1)&1)==1)
            continue;
        for(int j=0;j<n;j++)
        {
            if((mask>>(j-1)&1)==1)
            {
                int nm=mask&(~(1<<(j-1)));
                if(dp[j][nm]!=INT_MAX)
                {
                    int cost=dist[i][j]+dp[j][nm];
                    if(cost<dp[i][mask])
                    {
                        dp[i][mask]=cost;
                    }
                }
            }
        }
    }
}
return dp[0][mc-1];
}
int main()
{
    vector<vector<int>>dist=
    {
        {0,1,2,6,3,4},
        {3,0,9,6,4,8},
        {6,9,0,7,8,5},
        {8,1,2,0,9,4},
        {1,9,1,2,0,4},
        {2,9,4,7,4,0}
    };
    int result=tsp(dist,6);
    cout<<"Minimum Cost:"<<result<<endl;
}