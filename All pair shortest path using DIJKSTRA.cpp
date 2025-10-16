#include<iostream>
using namespace std;
#define infinity 99
#define max 100
int G[max][max];
void dijkstra(int n, int startnode);
int main(){
    int i,j,n,u;
    cout<<"Enter no of vertices"<<endl;
    cin>>n;
    cout<<"Enter the adjacency matrix:-"<<endl;
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            cin>>G[i][j];
    //cout<<"Enter the starting node"<<endl;
    //cin>>u;
    for(u=0;u<n;u++){
        cout<<endl;
        cout<<endl;
        cout<<"Distance from "<<char(u+65)<<":--"<<endl;
        dijkstra(n,u);
    }

}
void dijkstra(int n, int startnode){
    int distance[max];
    int pre[max];
    int visited[max]={0};
    int count,mindistance,nextnode,i,j;
    for(i=0;i<n;i++){
        pre[i]=startnode;
        distance[i]=G[startnode][i];
    }
    distance[startnode]=0;
    visited[startnode]=1;
    count=1;
    while(count<n-1){
        mindistance=infinity;
        for(i=0;i<n;i++){
            if(distance[i]<mindistance && visited[i]==0){
                mindistance=distance[i];
                nextnode=i;
            }
        }
        visited[nextnode]=i;
        for(i=0;i<n;i++){
            if(visited[i]==0){
                if(mindistance+G[nextnode][i]<distance[i]){

                    distance[i]=mindistance+G[nextnode][i];
                    pre[i]=nextnode;
                }
            }
        }
        count++;
    }
    for(i=0;i<n;i++){
        if(i!=startnode){
            cout<<"distance of node "<<char(i+65)<<" = "<</*char(distance[i]+65)<<*/endl;
            cout<<"path = "<<char(i+65);
            j=i;
            do{
                j=pre[j];
                cout<<" <- "<<char(j+65);
            }
            while(j!=startnode);
            cout<<endl;
        }
    }
}
/*
0
2
3
99
99
99
2
0
99
5
4
99
3
99
0
99
1
99
99
5
99
0
2
3
99
4
1
2
0
4
99
99
99
3
4
0*/
