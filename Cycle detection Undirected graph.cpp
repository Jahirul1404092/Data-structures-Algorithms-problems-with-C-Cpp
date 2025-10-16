#include<iostream>
using namespace std;
#include<stack>
int main()
{
    int j,k,e,from,to,start,node,parent,cycle=0,n;
    stack <int> st;
    //int m=6;/////number of node
    const int N=100;//////////////////////////////////////sorboccho number er cheye 1 beshi hote hobe
    int graph[N][N]={0};
    int visited[N]={0};
    cout<<"Enter the highest no of vertex: "<<endl;
    cin>>n;
    n=n+1;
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
        graph[to][from]=1;
    }
    for(int i=0;i<n;i++){
     for(int j=0;j<n;j++){
        cout<<graph[i][j]<<" ";
    }
        cout<<endl;
    }
    cout<<"Enter starting node"<<endl;
    cin>>start;
    st.push(start);
    visited[start]=1;
    parent=start;
    while(st.size()){
            node=st.top();
            cout<<node<<" ";
            st.pop();
              int p=0;
        for(int i=n-1;i>=0;i--){
              //  if(i!=parent){
            if(graph[node][i]==1 && visited[i]==0 && i!=parent){
                st.push(i);
                visited[i]=1;
                p=1;
            }
            else if(graph[node][i]==1 && visited[i]==1 &&i!=parent){
                cycle=1;
            }
        }
            if(p==1){
                parent=node;

            }
    //    }

    }
        if(cycle==1)cout<<"Cycle detected"<<endl;
        else cout<<"NO Cycle detected"<<endl;

}

