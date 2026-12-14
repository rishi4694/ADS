#include<bits/stdc++.h>
using namespace std;

struct Node
{
    int data;
    Node *left, *right;
};

/*****************************************************/

void maxHeapify(int a[], int i, int n){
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

/*****************************************************/

int heapDeletion(int a[], int n)
{
    if(n==0){
        cout<<"Heap is empty"<<endl;
        return -1;
    }
    int x=a[0];
    a[0]=a[n-1];
    n=n-1;
    maxHeapify(a,0,n);
    return x;
}
    
/*****************************************************/

int main()
{
    int a[9]={100,50,70,30,20,40,45,25,18};
    int n = 9;
    int deletedElement = heapDeletion(a, n);
    if(deletedElement != -1)
    {
        cout << "Deleted element: " << deletedElement << endl;
        n--;
        cout << "Heap elements after deletion: ";
        for(int i = 0; i < n; i++)
        {
            cout << a[i] << " ";
        }
        cout << endl;
    }

    return 0;
}