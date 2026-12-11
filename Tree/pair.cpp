#include <bits/stdc++.h>
using namespace std;

int main() {

    // vector<pair<string,int>> vp;
    // vp.push_back({"Hello",1});
    // vp.push_back({"World",2});
    // vp.push_back({"C++",3});
    // vp.push_back({"Programming",4});
    // vp.push_back({"Language",5});
    // for(int i=0;i<vp.size();i++){
    //     cout<<vp[i].first<<" "<<vp[i].second<<endl;
    // }


    // pair<string,int> p;
    // p={"Hello",1};
    // cout<<p.first<<" "<<p.second<<endl;


    tuple<string,int,int> t;
    t={"Hello",1,2};
    cout<<get<0>(t)<<" "<<get<1>(t)<<" "<<get<2>(t);
    return 0;
}