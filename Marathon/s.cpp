#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int e,f;
        cin>>e>>f;
        int w=f-e;

        int n;
        cin>>n;

        vector<int> p(n),wt(n);
        for(int i=0;i<n;i++) cin>>p[i]>>wt[i];

        const int inf=1e9;
        vector<int> dp(w+1,inf);
        dp[0]=0;

        for(int i=0;i<n;i++)
        {
            for(int j=wt[i];j<=w;j++)
            {
                if(dp[j-wt[i]]!=inf)
                {
                    dp[j]=min(dp[j],dp[j-wt[i]]+p[i]);
                }
            }
        }

        if(dp[w]==inf) cout<<"This is impossible."<<endl;
        else cout<<"The minimum amount of money in the piggy-bank is "<<dp[w]<<"."<<endl;
    }
    return 0;
}