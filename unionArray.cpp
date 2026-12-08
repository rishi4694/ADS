#include<bits/stdc++.h>
using namespace std;
void traverse(vector<int>c){
    for (auto x:c){
        cout<<x<<" ";
    } 
}
vector<int> unionArr(vector<int>a ,vector<int>b){
    vector<int> c;
    int m=a.size();
    int n=b.size();
    int i=0,j=0;
    while(i<m and j<n){
        if(a[i]<b[j]){
            c.push_back(a[i]);
            i++;
        }
        else if(a[i]>b[j]){
            c.push_back(b[j]);
            j++;
        }
        else{
            c.push_back(a[i]);
            i++;
            j++;
        }
    }    
        while(i<m){
            c.push_back(a[i]);
            i++;
        }
        while(j<n){
            c.push_back(b[j]);
            j++;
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
    vector<int> c=unionArr(a,b);
    traverse(c);
    
    


}