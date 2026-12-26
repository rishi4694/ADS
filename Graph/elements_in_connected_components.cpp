#include <bits/stdc++.h>
using namespace std;

int DFS_Rec(int i, vector<vector<int>>& AdjList, vector<int>& status, int m){
    m++;
    status[i] = 1;
    for(int j=0;j<AdjList[i].size();j++){
        if(status[AdjList[i][j]]==0){
            int x=AdjList[i][j];
            if(status[x]==0)
                m=DFS_Rec(x, AdjList, status,m);    
        }
    }
    return m;
}

int main() {
    int N, E;
    cin>>N>>E;
    vector<vector<int>> AdjList(N);
    for(int i=0;i<E;i++){
        int a,b;
        cin>>a>>b;
        AdjList[a].push_back(b);
    }

    for(int i=0;i<N;i++){
        cout<<i<<"->";
        for(int j=0;j<AdjList[i].size();j++){
            cout<<AdjList[i][j]<<" ";
        }
        cout<<endl;
    }

    vector<int> status(N,0);
    for(int i=0;i<N;i++){
        if(status[i]==0){
            int m=0;
            m=DFS_Rec(i, AdjList, status,0);
            cout<<"Number of elements :"<<endl;
            cout<<m;
        }
    }
    return 0;
}