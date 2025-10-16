#include<iostream>
using namespace std;
#include<stack>
#define INF 9999;
int main()
{
    int i,j,k,e,from,to,start,node,Parent,cycle=0,n,min,mst=0;
    stack <int> st;
    //int m=6;/////number of node
    const int N=100;//////////////////////////////////////sorboccho number er cheye 1 beshi hote hobe
    int W[N][N]={0};
    int parent[N];
    int parent2[N]={-1};
    int taken[N]={0};
    int sortedW[N]={0};
    int visited[N]={0};
    cout<<"Enter the highest no of vertex: "<<endl;
    cin>>n;
    n=n+1;
    for(int i=0;i<n;i++){
     for(int j=0;j<n;j++){
        cout<<W[i][j]<<" ";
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
        cin>>W[from][to];
        W[to][from]=W[from][to];
    }
    for(int i=0;i<n;i++){
     for(int j=0;j<n;j++){
        cout<<W[i][j]<<" ";
    }
        cout<<endl;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(W[i][j]!=0){
                sortedW[W[i][j]]+=1;
            }
        }
    }
    min=INF;
    for(k=0;k<n;k++){
        while(sortedW[k]!=0){
            for(i=0;i<n;i++){
                for(j=0;j<n;j++){
                    if(W[i][j]==k){
                        //cout<<"Enter starting node"<<endl;
                        //cin>>start;
                       /* start=0;
                        st.push(start);
                        visited[start]=1;
                        Parent=start;
                        while(st.size()){
                                node=st.top();
                                cout<<node<<" ";
                                st.pop();
                                  int p=0;
                            for(int i=n-1;i>=0;i--){
                                  //  if(i!=parent){
                                if(W[node][i]==1 && visited[i]==0 && i!=Parent){
                                    st.push(i);
                                    visited[i]=1;
                                    p=1;
                                }
                                else if(W[node][i]==1 && visited[i]==1 &&i!=Parent){
                                    cycle=1;
                                }
                            }
                                if(p==1){
                                    Parent=node;

                                }
                        //    }

                        }
                            //if(cycle==1)cout<<"Cycle detected"<<endl;
                            //else cout<<"NO Cycle detected"<<endl;



                        if(cycle!=1  && taken[k]!=1){
                            parent2[j]=i;
                            taken[k]=1;
                        }*/
                        if(parent2[j]==-1 && taken[k]!=1){
                            parent2[j]=parent2[i];
                            taken[k]=1;

                        }
                    }
                }
            }
            sortedW[k]--;
        }
    }

    ////print
        for(i=1;i<n;i++){
        cout<<parent2[i]<<"-->"<<i<<" = "<<W[parent2[i]][i]<<endl;/// printing minimum path
        mst+=W[parent2[i]][i];                                   ///calculating cost of mst
    }
    cout<<"MST is = "<<mst<<endl;
    cin>>i;

}


