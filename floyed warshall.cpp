#include<bits/stdc++.h>
//#include<iostream>
using namespace std;
//#define v 6
#define V 100
#define INF 9999

int main(){
   int G[V][V],i,j,v,k;
   int distance[V][V];
   cout<<"Enter the no. of vertex: "<<endl;
   cin>>v;
   cout<<"Enter the adjacency matrix: "<<endl;
   for(i=0;i<v;i++){
   for(j=0;j<v;j++){
    cin>>G[i][j];
    distance[i][j]=G[i][j];
   }}
   for(k=0;k<v;k++){
   for(i=0;i<v;i++){
   for(j=0;j<v;j++){
    if(distance[i][j]>G[i][k]+G[k][j])
        distance[i][j]=G[i][k]+G[k][j];
   }}}
   for(i=0;i<v;i++){
   for(j=0;j<v;j++){
    if(distance[i][j]>=99){
        cout<<"INF"<<"   ";
        }
        else{
            cout<<distance[i][j]<<"     ";
        }
   }
    cout<<endl;
   }

}
