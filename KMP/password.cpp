//fully my code 
#include<bits/stdc++.h>
using namespace std;
vector<int> lpscompute(string PATTERN)
{
    int xp=PATTERN.length();
    vector<int>lps(xp);
    int i=1,l=0;
    while(i<xp)
    {
        if(PATTERN[i]==PATTERN[l])
        {
            l++;
            lps[i]=l;
            i++;
        }
        else
        {
            if(l!=0)
            {
                l=lps[l-1];
            }
            else
            {
                lps[i]=0;
                i++;
            }
        }
    }
    return lps;
}    

int main()
{
    string inputneed;
    cin>>inputneed;
    vector<int>lpresuf=lpscompute(inputneed);
    int xp=inputneed.length();
    int l=lpresuf[xp-1];
    while(l>0)
    {
        bool flag=false;
        for(int ii=0;ii<xp-1;ii++)
        {
            if(lpresuf[ii]==l)
            {
                flag=true;
                break;   ///break and go print just a legend
            }
        }
        if(flag==true)
        {
            cout<<inputneed.substr(xp-l,l);  //i can also write inputneed.substr(0,l)
            return 0;  //code will be end here if find in middle
        }
        l=lpresuf[l-1];  //next shortest prefix or suffix search in middle
        
    }
    cout<<"Just a legend";
    return 0;
}