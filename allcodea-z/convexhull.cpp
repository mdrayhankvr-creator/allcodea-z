//graham
#include<bits/stdc++.h>
using namespace std;

struct Point
{
    int x,y;
};

Point p0;

int dist(Point a,Point b)
{
    return (a.x-b.x)*(a.x-b.x)+(a.y-b.y)*(a.y-b.y);
}

int orientation(Point a,Point b,Point c)
{
    int v=(b.y-a.y)*(c.x-b.x)-(b.x-a.x)*(c.y-b.y);

    if(v==0)
        return 0;
    if(v>0)
        return 1;
    return 2;
}

bool cmp(Point a,Point b)
{
    int o=orientation(p0,a,b);

    if(o==0)
        return dist(p0,a)<dist(p0,b);

    return o==2;
}

vector<Point> graham(vector<Point> p)
{
    int n=p.size();

    int mn=0;
    for(int i=1;i<n;i++)
    {
        if(p[i].y<p[mn].y || (p[i].y==p[mn].y && p[i].x<p[mn].x))
            mn=i;
    }

    swap(p[0],p[mn]);
    p0=p[0];

    sort(p.begin()+1,p.end(),cmp);

    vector<Point> t;

    t.push_back(p[0]);
    t.push_back(p[1]);
    t.push_back(p[2]);

    for(int i=3;i<n;i++)
    {
        while(t.size()>1 && orientation(t[t.size()-2],t.back(),p[i])!=2)
            t.pop_back();

        t.push_back(p[i]);
    }

    return t;
}

int main()
{
    vector<Point> p=
    {
        {0,3},
        {2,2},
        {1,1},
        {2,1},
        {3,0},
        {0,0},
        {3,3}
    };

    vector<Point> hull=graham(p);

    cout<<"Convex Hull:\n";

    for(auto x:hull)
    {
        cout<<x.x<<" "<<x.y<<endl;
    }
}