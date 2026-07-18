//bottomup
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
    //dp full table
    for(int mask=1;mask<mc;mask++)
    {
        for(int i=0;i<n;i++)
        {
            if(i!=0 && (mask>>(i-1)&1)==1)
            {
                continue;
            }
            for(int j=0;j<n;j++)
            {
                if((mask>>(j-1))&1==1)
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
        {0,8,9,45},
        {8,0,6,4},
        {9,61,0,7},
        {1,4,74,0}
    };
    int result=tsp(dist,4);
    cout<<"Minimum cost: "<<result<<endl;
}

//top down
#include<bits/stdc++.h>
using namespace std;

int n;
vector<vector<int>> dist;
vector<vector<int>> dp;

int tsp(int i,int mask)
{
    if(mask==0)
        return dist[i][0];

    if(dp[i][mask]!=-1)
        return dp[i][mask];

    int ans=INT_MAX;

    for(int j=1;j<n;j++)
    {
        if(mask&(1<<(j-1)))
        {
            int cost=dist[i][j]+tsp(j,mask^(1<<(j-1)));
            ans=min(ans,cost);
        }
    }

    return dp[i][mask]=ans;
}

int main()
{
    dist=
    {
        {0,8,9,45},
        {8,0,6,4},
        {9,61,0,7},
        {1,4,74,0}
    };

    n=dist.size();

    int mc=1<<(n-1);
    dp.assign(n,vector<int>(mc,-1));

    cout<<"Minimum Cost: "<<tsp(0,mc-1)<<endl;
}