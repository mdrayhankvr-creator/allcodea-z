#include<bits/stdc++.h>
using namespace std;

int dis[11][11];
int dp[11][1<<11];
pair<int,int>point[11];
int xp;
int minbep(int pos,int mask)
{
    if(mask==(1<<xp)-1)
    {
        return dis[pos][0];
    }
    if(dp[pos][mask]!=-1)
    {
        return dp[pos][mask];
    }
    int ans=1000000000;
    for(int ii=1;ii<xp;ii++)
    {
        if((mask&(1<<ii))==0)
        {
            ans=min(ans,dis[pos][ii]+minbep(ii,mask|(1<<ii)));
        }
    }
    dp[pos][mask]=ans;
    return ans;
}
int main()
{
    int tc;
    cin>>tc;
    while(tc--)
    {
        int x,y;
        cin>>x>>y;
        cin>>point[0].first>>point[0].second;
        int beeper;
        cin>>beeper;
        xp=beeper+1;
        for(int ii=1;ii<xp;ii++)
        {
            cin>>point[ii].first>>point[ii].second;
        }
        for(int ii=0;ii<xp;ii++)
        {
            for(int jj=0;jj<xp;jj++)
            {
                dis[ii][jj]=abs(point[ii].first-point[jj].first)
                           +abs(point[ii].second-point[jj].second);
            }
        }
        memset(dp,-1,sizeof(dp));
        cout<<"The shortest path has length "<<minbep(0,1)<<endl;
    }
    return 0;
}