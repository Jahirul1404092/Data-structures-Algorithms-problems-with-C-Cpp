///https://www.youtube.com/watch?v=6j-vHQMXXiA
#include<iostream>
using namespace std;
#include<algorithm>
class Edge{
public :
    int source;
    int dest;
    int weight;
};
bool compare(Edge e1, Edge e2){
    return e1.weight<e2.weight;
}

int findParent(int v, int *parent){
    if(parent[v]==v){
        return v;
    }
    return findParent(parent[v],parent);
}

void kruskals(Edge *input, int n, int E){
    sort(input, input+E,compare);
    Edge *output=new Edge[n-1];
    int *parent=new int[n];
    for(int i=0;i<n;i++){
    parent[i]=i;
    }

    int count=0;
    int i=0;
    while(count!=n-1){
        Edge currentEdge=input[i];
        int sourceParent =findParent(currentEdge.source,parent);
        int destParent =findParent(currentEdge.dest,parent);
        if(sourceParent!=destParent){
            output[count]=currentEdge;
            count++;
            parent[sourceParent]=destParent;
        }
        i++;
    }

            int mst=0;
    for(int i=0;i<n-1;i++){
            if(output[i].source<output[i].dest){
                cout<<output[i].source<<" "<<output[i].dest<<" "<<output[i].weight<<endl;
            }
            else{
                cout<<output[i].dest<<" "<<output[i].source<<" "<<output[i].weight<<endl;

            }
            mst+=output[i].weight;

    }
    cout<<"MST is = "<<mst<<endl;

}

int main(){
int n,E;
cin>>n>>E;
Edge *input=new Edge[E];
for(int i=0;i<E;i++){
    int s,d,w;
    cin>>s>>d>>w;
    input[i].source=s;
    input[i].dest=d;
    input[i].weight=w;
}

kruskals(input,n,E);
}

/*
8 9
0 3 3
0 4 6
4 2 6
3 5 8
5 1 5
5 6 3
5 7 2
6 1 1
6 7 6
*/
