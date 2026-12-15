#include <bits/stdc++.h>
using namespace std;

int main() {
//    priority_queue<int>pq;
//    pq.push(10);
//    pq.push(70);
//    pq.push(5);
//    pq.push(15);
//    pq.push(25);
//    pq.push(80);
//    pq.push(100);
//    pq.push(7);
//    pq.push(60);
//    pq.push(55);
//    for(int i=0;i<10;i++){
//         cout<<pq.top()<<" ";
//         pq.pop();
//     }

   priority_queue<int,vector<int>,greater<int>>pq;
   pq.push(10);
   pq.push(70);
   pq.push(5);
   pq.push(15);
   pq.push(25);
   pq.push(80);
   pq.push(100);
   pq.push(7);
   pq.push(60);
   pq.push(55);
    for(int i=0;i<10;i++){
        cout<<pq.top()<<" ";
        pq.pop();
    }

    return 0;
}