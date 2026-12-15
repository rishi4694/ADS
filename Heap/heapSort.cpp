#include <bits/stdc++.h>
using namespace std;

void maxHeapify(vector<int>&a, int i,int n){
    while(2*i+1<n){
        int M=2*i+1;
        if(M+1<n){
            if(a[M+1]>a[M]){
                M=M+1;
            }
        }
        if(a[M]>a[i]){
            swap(a[M],a[i]);
            i=M;
        }
        else{
            break;
        }
    }

}

/*****************************************************************/

void BUildMaxHeap(vector<int>& a, int n) {
    for (int i = (n-2)/2; i >= 0; i--) {
        maxHeapify(a, i, n);
    }
}

/*****************************************************************/

void heapSort(vector<int>& a) {
    int n = a.size();
    BUildMaxHeap(a, n);
    for (int j = n; j > 0; j--) {
        swap(a[0], a[j-1]);
        maxHeapify(a, 0, j-1);
    }
}

/*****************************************************************/
int main() {
    vector<int> a={100,50,300,200,40,20,400,10};
    BUildMaxHeap(a, a.size());
    heapSort(a);
    for(int i=0;i<a.size();i++){
        cout<<a[i]<<" ";
    }
    
    return 0;
}