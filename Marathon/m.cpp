#include<bits/stdc++.h>
using namespace std;

struct edge
{
    int u,v,w;
};

int findp(int x,vector<int>& parent)
{
    if(parent[x]==x) return x;
    return parent[x]=findp(parent[x],parent);
}

int main()
{
    int t;
    cin>>t;

    for(int cs=1;cs<=t;cs++)
    {
        int n;
        cin>>n;

        vector<edge> e;
        while(true)
        {
            int u,v,w;
            cin>>u>>v>>w;
            if(u==0 && v==0 && w==0) break;
            e.push_back({u,v,w});
        }

        int nodes=n+1;

        // Minimum Spanning Tree
        sort(e.begin(),e.end(),[](edge a,edge b){
            return a.w<b.w;
        });

        vector<int> parent(nodes);
        for(int i=0;i<nodes;i++) parent[i]=i;

        int cnt=0;
        long long mn=0;

        for(auto it:e)
        {
            int pu=findp(it.u,parent);
            int pv=findp(it.v,parent);
            if(pu!=pv)
            {
                parent[pu]=pv;
                mn+=it.w;
                cnt++;
                if(cnt==n) break;
            }
        }

        // Maximum Spanning Tree
        sort(e.begin(),e.end(),[](edge a,edge b){
            return a.w>b.w;
        });

        for(int i=0;i<nodes;i++) parent[i]=i;

        cnt=0;
        long long mx=0;

        for(auto it:e)
        {
            int pu=findp(it.u,parent);
            int pv=findp(it.v,parent);
            if(pu!=pv)
            {
                parent[pu]=pv;
                mx+=it.w;
                cnt++;
                if(cnt==n) break;
            }
        }

        long long sum=mn+mx;

        cout<<"Case "<<cs<<": ";

        if(sum%2==0) cout<<sum/2<<endl;
        else
        {
            long long g=__gcd(sum,2LL);
            cout<<sum/g<<"/"<<2/g<<endl;
        }
    }

    return 0;
}