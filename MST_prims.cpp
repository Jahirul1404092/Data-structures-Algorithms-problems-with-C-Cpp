//#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#include<queue>

int main(){
int v,i,j,k,mst=0,count,start,from,to,e,node,nextnode;
int G[100][100];
int Ga[100][100];
int cost[100];
int taken[100];
int parent[100];
typedef struct node {

    int u;

    float cost;

    // this will used to initialize the variables
    // of the structure
    node(int u, float cost)
        : u(u), cost(cost)
    {
    }
};

// this is an strucure which implements the
// operator overlading
struct CompareHeight {
    bool operator()(node const& p1, node const& p2)
    {
        // return "true" if "p1" is ordered
        // before "p2", for example:
        return p1.cost < p2.cost;
    }
};
//struct node{
//    int u;
//    int cost;
//};
//bool operator<(node a, node b)
//{
//    return a.cost>b.cost;
//}
//priority_queue<node>pq;
queue<int>q;

cout<<"Enter the no. of vertex: ";
cin>>v;
cout<<"Enter the no. of edge: ";
cin>>e;
cout<<"Enter Graph: ";
for(;e--;){
    cout<<"from ";
    cin>>from;
    cout<<endl;
    cout<<"to ";
    cin>>to;
    cin>>G[from][to];
    G[to][from]=G[from][to];
    Ga[from][to]=1;
    Ga[to][from]=1;
}
for(i=0;i<v;i++){
for(j=0;j<v;j++){
    cout<<i<<" --> "<<j<<" "<<G[i][j]<<endl;
}}
for(i=0;i<v;i++){
    taken[i]=0;
}

cout<<"enter starting node "<<endl;
cin>>start;
taken[start]=1;
cost[start]=0;
parent[start]=-1;
//pq.push_back(start);
        node=start;
for(count=0;count<v-1;count++){
        for(i=0;i<v;i++){
            cost[i]=9999;
            if(Ga[node][i]==1 && G[node][i]<cost[i] && taken[i]!=1){
                cost[i]=G[node][i];
                parent[i]=node;
                nextnode=i;
            }
        }
        mst+=cost[i];
        taken[node]=1;
        node=nextnode;



}
cout<<mst<<endl;
}
