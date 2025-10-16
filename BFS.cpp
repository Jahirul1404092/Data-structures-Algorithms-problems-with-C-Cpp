#include<iostream>
using namespace std;
#include<queue>
int main()
{
    int j,k,e,from,to,start,node;
    queue <int> q;
    //int m=6;/////number of node
    const int n=6;//////////////////////////////////////sorboccho number er cheye 1 beshi hote hobe
    int graph[n][n]={0};
    int visited[n]={0};
    for(int i=0;i<n;i++){
     for(int j=0;j<n;j++){
        cout<<graph[i][j]<<" ";
    }
        cout<<endl;
    }
    ///neighbour
    cout<<"Enter the no of edge"<<endl;
    cin>>e;
    for(;e--;){
        cout<<"From ";
        cin>>from;
        cout<<"to ";
        cin>>to;
        graph[from][to]=1;
    }
    for(int i=0;i<n;i++){
     for(int j=0;j<n;j++){
        cout<<graph[i][j]<<" ";
    }
        cout<<endl;
    }
    cout<<"Enter starting node"<<endl;
    cin>>start;
    q.push(start);
    visited[start]=1;

    while(q.size()){
            node=q.front();
            cout<<node<<" ";
            q.pop();
        for(int i=0;i<n;i++){
            if(graph[node][i]==1 && visited[i]==0){
                q.push(i);
                visited[i]=1;
            }
        }

    }



}
