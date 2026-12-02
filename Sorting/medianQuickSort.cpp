#include <bits/stdc++.h>
using namespace std;

int MedianPartition(vector<int>&a, int low, int high){
    int i=low , j=high+1 ;
    int mid=(low+high)/2;
    swap(a[low],a[mid]);
    int pivot=a[low];
    do{
        do{
            i++;
        }
        while(a[i]<pivot);

        do{
            j--;
        }
        while(a[j]>pivot);

        if(i<j){
            swap(a[i],a[j]);
        }
    }
    while(i<j);

    swap(a[low],a[j]);
    return j;
}
/*************************************************************************** */
void medianQuickSort(vector<int>&a ,int low, int high){
    if(low<high){
        int j=MedianPartition(a,low,high);
        medianQuickSort(a,low,j-1);
        medianQuickSort(a,j+1,high);
    }
}
/*************************************************************************** */
int main() {
    int n;
    cin>>n;
    cout<<"enter array elements: ";
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin>>v[i];
    }

    medianQuickSort(v,0,n-1);
    cout<<"sorted array:-"<<endl;
    for (int i = 0; i < n; i++) {
        cout<<v[i]<<" ";
    }
    return 0;
}