#include<bits/stdc++.h>
using namespace std;

void merge(vector<int>&arr,int start,int mid,int end)
{
    vector<int>temp;
    int i=start,j=mid+1;
    while(i<=mid && j<=end){
    if(arr[i]<=arr[j])
    {
        temp.push_back(arr[i]);
        i++;
    }else{
        temp.push_back(arr[j]);
        j++;
    }
}
    while(i<=mid)
    {
         temp.push_back(arr[i]);
        i++;
    }
    while(j<=end)
    {
         temp.push_back(arr[j]);
         j++;
    }

    for(int k=0;k<temp.size();k++)
    {
        arr[start+k]=temp[k];
    }
}

void mergesort(vector<int>&arr,int start,int end)
{
   

    if(start<end)
    {
         int mid=start+((end-start)/2);
        //mergeleft
        mergesort(arr,start,mid);
       //mergeright
        mergesort(arr,mid+1,end);
        merge(arr,start,mid,end);
    }

    
}
int main()
{
    int n;
    while(cin>> n && n!=0)
    {
        vector<int>arr(n);
        for (int i=0;i<n;i++){
            cin>>arr[i];
        }
    if (n>0)mergesort(arr,0,n-1);
    for(int i=0;i<n;i++){
            if(i)cout<<' ';
            cout<<arr[i];
        }
        cout<<'\n';
    }


}