#include <bits/stdc++.h>
using namespace std;

int partition(vector<int>&a, int low, int high){
    int i=low , j=high+1 , pivot=a[low];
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
void QuickSort(vector<int>&a ,int low, int high){
    if(low<high){
        int j=partition(a,low,high);
        QuickSort(a,low,j-1);
        QuickSort(a,j+1,high);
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

    QuickSort(v,0,n-1);
    cout<<"sorted array:-"<<endl;
    for (int i = 0; i < n; i++) {
        cout<<v[i]<<" ";
    }
    return 0;
}