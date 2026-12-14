#include<bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *left, *right;
};

node *MakeNode(int data)
{
    node *temp = new node();
    temp->data = data;
    temp->left = temp->right = NULL;
    return temp;
}

void heapInsertion(int a[],int n, int x)
{
    a[n] = x;
    int i = n;
    while(i > 0 && a[i] > a[(i-1)/2])
    {
        swap(a[i], a[(i-1)/2]);
        i = (i-1)/2;
    }
    n=n+1;
}

int main()
{
    int a[100], n = 0, x;
    cout << "Enter number of elements to insert: ";
    cin >> n;
    cout << "Enter the elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> x;
        heapInsertion(a, i, x);
    }

    cout << "Heap elements after insertion: ";
    for(int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;

    return 0;
}

    
