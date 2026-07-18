#include<bits/stdc++.h>
using namespace std;
void MergeArray(int A[],int  lb,int mid,int ub)
{
    int i=lb;
    int j=mid+1;
    int k=lb;
    int B[1000];
    while(i<=mid && j<=ub)
    {
        if(A[i]<=A[j])
        {
            B[k]=A[i];
            i++;
        }
        else
        {
            B[k]=A[j];
            j++;
        }
        k++;
    }
    if(i>mid)
    {
        while(j<=ub)
        {
            B[k]=A[j];
            j++;
            k++;
        }
    }
    else
    {
       while(i<=mid)
       {
         B[k]=A[i];
         i++;
         k++;
       }
    }
    for(int x=lb;x<=ub;x++)
    {
        A[x]=B[x];
    }
}
void Mergesort(int A[],int lb,int ub)
{
    if(lb<ub) 
    {
    int mid=(lb+ub)/2;
    Mergesort(A,lb,mid);
    Mergesort(A,mid+1,ub);
    MergeArray(A,lb,mid,ub);
    }

}
int main()
{
    int N;
    cout<<"Enter The element Of array:"<<endl;
    cin>>N;
    int A[N];
    cout<<"Enter The elements Of array:"<<endl;
    for(int i=0;i<N;i++)
    {
        cin>>A[i];
    }
    Mergesort(A,0,N-1);
    cout<<"Your Sorted Array is:"<<endl;
    for(int x=0;x<N;x++)
    {
        cout<<A[x]<<" ";
    }
}
