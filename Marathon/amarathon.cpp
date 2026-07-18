#include<bits/stdc++.h>
using namespace std;

struct Movie{
    int start,end;
};

void merge(vector<Movie>&arr,int start,int mid,int end)
{
    vector<Movie>temp;
    int i=start,j=mid+1;
    while(i<=mid && j<=end){
        if(arr[i].end<=arr[j].end){
            temp.push_back(arr[i]);
            i++;
        }else{
            temp.push_back(arr[j]);
            j++;
        }
    }
    while(i<=mid){
        temp.push_back(arr[i]);
        i++;
    }
    while(j<=end){
        temp.push_back(arr[j]);
        j++;
    }
    for(int k=0;k<temp.size();k++){
        arr[start+k]=temp[k];
    }
}

void mergesort(vector<Movie>&arr,int start,int end)
{
    if(start<end){
        int mid=start+(end-start)/2;
        mergesort(arr,start,mid);
        mergesort(arr,mid+1,end);
        merge(arr,start,mid,end);
    }
}

int main()
{
    int n;
    cin>>n;
    vector<Movie>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i].start>>arr[i].end;
    }
    if(n>0)mergesort(arr,0,n-1);
    int cnt=0,endtime=0;
    for(int i=0;i<n;i++){
        if(arr[i].start>=endtime){
            cnt++;
            endtime=arr[i].end;
        }
    }
    cout<<cnt<<'\n';
}
