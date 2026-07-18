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