//dsu
#include<bits/stdc++.h>
using namespace std;
const int n=100000;
int parent[n];
int rnk[n];
void makeset(int N)
{
    for(int i=1;i<=n;i++)
    {
        parent[i]=i;
        rnk[i]=0;
    }
}
int findset(int i)
{
    if(parent[i]!=i){
    parent[i]=findset(parent[i]);
    }
    return parent[i];
}

void unionset(int xx,int yy)
{
    int x=findset(xx);
    int y=findset(yy);
    if(x!=y)
    {
        if(rnk[x]<rnk[y]) swap(x,y);
        parent[y]=x;

        if(rnk[x]==rnk[y]) rnk [x]++;
    }
}


int main()
{
    makeset(9);
    unionset(1,2);
    unionset(2,3);
    cout<<findset(3)<<endl;
}

//kmp

#include<bits/stdc++.h>
using namespace std;
vector<int> computelps(string PATTERN)
{
    int xp=PATTERN.length();
    vector<int>lps(xp);
    lps[0]=0;
    int len=0;
    int ii=1;
    while(ii<xp)
    {
        if(PATTERN[ii]==PATTERN[len])
        {
            len++;
            lps[ii]=len;
            ii++;
        }
        else
        {
            if(len!=0)
            {
                len=lps[len-1];
            }
            else
            {
                lps[ii]=0;
                ii++;
            }
        }
    }
    return lps;
}
vector<int>kmp_Search(string TEXT,string PATTERN)
{
    vector<int>matc_hes;
    int xp=TEXT.length();
    int yp=PATTERN.length();
    if(yp==0 || yp>xp)
    {
        return matc_hes;
    }
    vector<int> lps=computelps(PATTERN);
    int x=0,y=0;
    while(x<xp)
    {
        if(TEXT[x]==PATTERN[y])
        {
            x++;
            y++;
        }
        if(y==yp)
        {
            matc_hes.push_back(x-y);
            y=lps[y-1];
        }
        else if(x<xp && PATTERN[y]!=TEXT[x])
        {
            if(y!=0)
            {
                y=lps[y-1];

            }
            else
            {
                x++;
            }
        }
    }
    return matc_hes;
}

int main()
{
    int np;
    bool flag=true;
    while(cin>>np)
    {
        string Pattern,Text;
        cin>>Pattern;
        cin>>Text;
        if (!flag)
        {
            cout<<'\n';
        }
        flag=false;
        vector<int>Ans=kmp_Search(Text,Pattern);
        for (int x:Ans)
        {
            cout<<x<<endl;
        }

    }
}

//dp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, amount;
    cin >> n;

    vector<int> coin(n);
    for (int i = 0; i < n; i++)
        cin >> coin[i];

    cin >> amount;

    vector<vector<long long>> dp(n + 1, vector<long long>(amount + 1, 0));

    // Base case
    for (int i = 0; i <= n; i++)
        dp[i][0] = 1;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= amount; j++) {

            // Don't take current coin
            dp[i][j] = dp[i - 1][j];

            // Take current coin (unlimited times)
            if (j >= coin[i - 1])
                dp[i][j] += dp[i][j - coin[i - 1]];
        }
    }

    cout << dp[n][amount] << endl;

    return 0;
}


