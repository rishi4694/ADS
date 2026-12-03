#include<bits/stdc++.h>
using namespace std;

vector<int> c;

void merge(vector<int>& A, int low, int mid, int high)
{
    int i = low;
    int j = mid + 1;
    int k = low;
    while(i <= mid && j <= high)
    {
        if(A[i] < A[j])
        {
            c[k] = A[i];
            i++;
            k++;
        }
        else
        {
            c[k] = A[j];
            j++;
            k++;
        }
    }
    while(i <= mid)
    {
        c[k] = A[i];
        i++;
        k++;
    }

    while(j <= high)
    {
        c[k] = A[j];
        j++;
        k++;
    }

    for(i = low; i <= high; i++)
    {
        A[i] = c[i];
    }
}

void mergesort(vector<int>&A, int low, int high)
{
    if(low < high)
    {
        int mid = (low + high) / 2;

        mergesort(A, low, mid);
        mergesort(A, mid + 1, high);

        merge(A, low, mid, high);
    }
}

int main()
{
    int n;
    cin >> n;
    c.resize(n);
    vector<int> A(n);
    for(int i = 0; i < n; i++)
    {
        cin >> A[i];
    }
    mergesort(A, 0, n - 1);
    cout << "sorted array is:=> ";
    for(int i = 0; i < n; i++)
    {
        cout << A[i] << ", ";
    }
    cout << endl;
}