#include<bits/stdc++.h>
using namespace std;

int findp(int x,vector<int>& parent)
{
    if(parent[x]==x) return x;
    return parent[x]=findp(parent[x],parent);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    while(cin>>n>>m)
    {
        int mx=n+m+5;
        vector<int> parent(mx),sz(mx),id(mx);
        vector<long long> sm(mx);

        for(int i=1;i<=n;i++)
        {
            parent[i]=i;
            sz[i]=1;
            sm[i]=i;
            id[i]=i;
        }

        int idx=n;

        for(int i=0;i<m;i++)
        {
            int type;
            cin>>type;

            if(type==1)
            {
                int p,q;
                cin>>p>>q;
                int rp=findp(id[p],parent);
                int rq=findp(id[q],parent);
                if(rp==rq) continue;
                parent[rp]=rq;
                sz[rq]+=sz[rp];
                sm[rq]+=sm[rp];
            }
            else if(type==2)
            {
                int p,q;
                cin>>p>>q;
                int rp=findp(id[p],parent);
                int rq=findp(id[q],parent);
                if(rp==rq) continue;

                sz[rp]--;
                sm[rp]-=p;

                idx++;
                id[p]=idx;
                parent[idx]=rq;
                sz[idx]=1;
                sm[idx]=p;

                sz[rq]++;
                sm[rq]+=p;
            }
            else
            {
                int p;
                cin>>p;
                int rp=findp(id[p],parent);
                cout<<sz[rp]<<" "<<sm[rp]<<"\n";
            }
        }
    }

    return 0;
}