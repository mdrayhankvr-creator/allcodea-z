#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    int mod=100000007;

    for(int cs=1;cs<=t;cs++)
    {
        int n,k;
        cin>>n>>k;

        vector<int> a(n),c(n);
        for(int i=0;i<n;i++) cin>>a[i];
        for(int i=0;i<n;i++) cin>>c[i];

        vector<int> dp(k+1,0),ndp(k+1,0);
        dp[0]=1;

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<=k;j++) ndp[j]=0;

            for(int sum=0;sum<=k;sum++)
            {
                if(dp[sum]==0) continue;

                for(int cnt=0;cnt<=c[i];cnt++)
                {
                    int ns=sum+cnt*a[i];
                    if(ns>k) break;
                    ndp[ns]+=dp[sum];
                    if(ndp[ns]>=mod) ndp[ns]-=mod;
                }
            }

            dp=ndp;
        }

        cout<<"Case "<<cs<<": "<<dp[k]%mod<<endl;
    }

    return 0;
}