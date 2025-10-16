#include<iostream>
using namespace std;
#define INF 9999
//#define V 5;
int main(){
    int v,i,j,k,mst=0,count,start,from,to,e,node,nextnode;
int G[100][100];
int Ga[100][100];
int cost[100];
int taken[100];
int parent[100];

cout<<"Enter the no. of vertex: ";
cin>>v;
cout<<"Enter the no. of edge: ";
cin>>e;
cout<<"Enter Graph: ";
for(;e--;){
    cout<<"from ";
    cin>>from;
    cout<<"to ";
    cin>>to;
    cin>>G[from][to];
    G[to][from]=G[from][to];
    Ga[from][to]=1;
    Ga[to][from]=1;
}
for(i=0;i<v;i++){
for(j=0;j<v;j++){
    cout<<G[i][j]<<"  ";
}
    cout<<endl;
}

for(i=0;i<v;i++){
    cost[i]=INF;
    taken[i]=0;
}
cout<<"enter starting node"<<endl;
cin>>start;
cost[start]=0;
parent[start]=-1;
for(count=0;count<v-1;count++){

   int min=INF;
   for(i=0;i<v;i++){
    if(taken[i]==0 && cost[i]<min){
        min=cost[i];
        node=i;
    }
   }

    taken[node]=1;
    for(i=0;i<v;i++){
    if(G[node][i]!=0 && taken[i]==0 && G[node][i]<cost[i]){
    parent[i]=node;
    cost[i]=G[node][i];
    }
   }

}

for(i=1;i<v;i++){
    cout<<parent[i]<<"-->"<<i<<" = "<<G[parent[i]][i]<<endl;
    mst+=G[parent[i]][i];
}

cout<<"MST is = "<<mst<<endl;

}
