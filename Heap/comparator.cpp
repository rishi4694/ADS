#include<bits/stdc++.h>
using namespace std;

static bool cmp(int a,int b) 
{
  if(a%2==0 && b%2==0)
  {
    return a>b;
  }
  else if(a%2!=0 && b%2!=0)
  {
    return a<b;
  }
  else if(a%2==0 && b%2!=0)
  {
    return true;
  }
  else
  {
    return false;
  }
}
int main() {
    vector<int> v;
    v.push_back(13);
    v.push_back(10);
    v.push_back(17);
    v.push_back(90);
    v.push_back(91);
    v.push_back(30);
    v.push_back(70);
    v.push_back(69);
    v.push_back(80);
    v.push_back(11);
    //sort(v.begin(),v.begin()+(i*1),cmp);
    //sort(v.begin()+i,v.end(),cmp);
    sort(v.begin(), v.end(), cmp);
    for (int i=0;i<v.size();i++) 
    {
        cout<< v[i] << " ";
    }
    return 0;
}