#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int p;
        cin>>p;

        int n;
        cin>>n;

        vector<int> a(n);
        int total=0;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
            total+=a[i];
        }

        const int inf=1e9;
        vector<int> dp(total+1,inf);
        dp[0]=0;

        for(int i=0;i<n;i++)
        {
            for(int s=total;s>=a[i];s--)
            {
                if(dp[s-a[i]]!=inf)
                {
                    dp[s]=min(dp[s],dp[s-a[i]]+1);
                }
            }
        }

        for(int s=p;s<=total;s++)
        {
            if(dp[s]!=inf)
            {
                cout<<s<<" "<<dp[s]<<endl;
                break;
            }
        }
    }

    return 0;
}