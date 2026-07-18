//merge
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
//quick
#include <iostream>
using namespace std;

int partition(int arr[], int low, int high) {
    int pivot = arr[low];   // First element as pivot
    int i = low;
    int j = high;

    while (i < j) {
        while (arr[i] <= pivot && i < high)
            i++;

        while (arr[j] > pivot)
            j--;

        if (i < j)
            swap(arr[i], arr[j]);
    }

    swap(arr[low], arr[j]);   // Place pivot in its correct position
    return j;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int p = partition(arr, low, high);
        quickSort(arr, low, p - 1);
        quickSort(arr, p + 1, high);
    }
}

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    int arr[n];

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    quickSort(arr, 0, n - 1);

    cout << "Sorted Array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}
