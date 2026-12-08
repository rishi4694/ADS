#include<bits/stdc++.h>
using namespace std;
void traverse(vector<int>c){
    for (auto x:c){
        cout<<x<<" ";
    } 
}
vector<int> intersectionArr(vector<int>a ,vector<int>b){
    vector<int> c;
    int m=a.size();
    int n=b.size();
    int i=0,j=0;
    while(i<m and j<n){
        if(a[i]<b[j]){
            i++;
        }
        else if(a[i]>b[j]){
            j++;
        }
        else{
            c.push_back(a[i]);
            i++;
            j++;
        }
    }    
        return c;
    }

int main(){
    vector<int> a,b;
    a.push_back(1);
    a.push_back(3);
    a.push_back(6);
    a.push_back(7);
    a.push_back(9);
    a.push_back(10);

    b.push_back(5);
    b.push_back(6);
    b.push_back(8);
    b.push_back(9);
    b.push_back(11);
    vector<int> c=intersectionArr(a,b);
    traverse(c);
}