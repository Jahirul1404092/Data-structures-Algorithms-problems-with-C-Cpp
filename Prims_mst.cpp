#include<iostream>
using namespace std;
#define INF 9999
#define V 100
int main(){
    int i,j,k,l,count,mst=0,node,min,from,to,start,v,e;
    int W[V][V];
    int cost[V];
    int taken[V];
    int parent[V];

    cout<<"enter the no. of vertex: "<<endl;
    cin>>v;
    cout<<"enter the no. of edge: "<<endl;
    cin>>e;

    for(;e--;){
/////////////////////////////inputing Weight matrix
        cout<<"From: ";
        cin>>from;
        cout<<"to: ";
        cin>>to;
        cout<<"enter Weight: ";
        cin>>W[from][to];
        W[to][from]=W[from][to];
    }
    cout<<"weight matrix is:-"<<endl;
    for(i=0;i<v;i++){
        for(j=0;j<v;j++){
            cout<<W[i][j]<<"  ";
        }
        cout<<endl;
    }

    for(i=0;i<v;i++){
        taken[i]=0; ///all node are initially not taken in mst
        cost[i]=INF;    /// initially the cost of all nodes are  infinity
    }
    cout<<"enter the starting node: "<<endl;
    cin>>start;
    parent[start]=-1;       /// starting node has no parent
    cost[start]=0;          /// cost of starting node is 0

    for(count=0;count<v-1;count++){ ///loop will continue for vertex-2 times(exept first and last node)
        min=INF;                    /// this variable for comparing the minimum cost for a node

        for(i=0;i<v;i++){
            if(taken[i]==0 && cost[i]<min){ ///if not taken and cost is minimum
                min=cost[i];
                node=i;                     ///picking minimum costing node
            }
        }
        taken[node]=1;           ///minimum costing node is taken

        for(i=0;i<v;i++){
            if(W[node][i]!=0 && taken[i]==0 && W[node][i]<cost[i]){ ///accessible to nodes from minimum costly node and if not taken and cost is lower than is own previous cost
                cost[i]=W[node][i];             ///update cost
                parent[i]=node;                /// marking its source or parent
            }
        }
    }

    for(i=1;i<v;i++){
        cout<<parent[i]<<"-->"<<i<<" = "<<W[parent[i]][i]<<endl;/// printing minimum path
        mst+=W[parent[i]][i];                                   ///calculating cost of mst
    }
    cout<<"MST is = "<<mst<<endl;
    cin>>i;
}
