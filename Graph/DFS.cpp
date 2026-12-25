#include <bits/stdc++.h>
using namespace std;

void DFS_Rec(int i, vector<vector<int>>& AdjList, vector<int>& status){
    status[i] = 1;
    cout<<i<<" ";
    for(int j=0;j<AdjList[i].size();j++){
        if(status[AdjList[i][j]]==0){
            int x=AdjList[i][j];
            if(status[x]==0)
                DFS_Rec(x, AdjList, status);    
        }
    }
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

    int c=0;
    vector<int> status(N,0);
    for(int i=0;i<N;i++){
        if(status[i]==0){
            DFS_Rec(i, AdjList, status);
            c++;
        }
    }
    cout<<endl<<"Number of connected components: "<<c;
    return 0;
}