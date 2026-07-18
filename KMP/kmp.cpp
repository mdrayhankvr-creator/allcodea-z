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