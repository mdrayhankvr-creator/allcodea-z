#include<bits/stdc++.h>
using namespace std;

long long op=0;
vector<long long> temp;

void merge(vector<long long>&arr,int st,int mid,int end)
{
    int i=st,j=mid+1;
    int k=st;

    while(i<=mid && j<=end)
    {
        if(arr[i]<=arr[j])
        {
            temp[k]=arr[i];
            i++;
            k++;
        }
        else
        {
            op += (mid - i + 1);   // count swaps (inversions)
            temp[k]=arr[j];
            j++;
            k++;
        }
    }

    while(i<=mid)
    {
        temp[k]=arr[i];
        i++;
        k++;
    }

    while(j<=end)
    {
        temp[k]=arr[j];
        j++;
        k++;
    }

    for(int p=st;p<=end;p++)
    {
        arr[p]=temp[p];
    }
}

void mergesort(vector<long long>&arr,int st,int end)
{
    if(st<end)
    {
        int mid=st+((end-st)/2);
        mergesort(arr,st,mid);
        mergesort(arr,mid+1,end);
        merge(arr,st,mid,end);
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    long long n;
    while(cin>>n)
    {
        if(n==0) break;

        vector<long long> arr(n);
        temp.assign(n,0);

        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
        }

        op=0;
        mergesort(arr,0,n-1);
        cout<<op<<endl;
    }

    return 0;
}
