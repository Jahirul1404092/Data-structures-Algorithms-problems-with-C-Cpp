#include<iostream>
using namespace std;
struct Max{
    int data;
    Max* next=NULL;
};
Max* Head=NULL;
int main(){
    int i,j,k,sum=0,n;
    float profit[50];
    float weight[50];
    float pbyw[50];
    float taken[50];
    //int indexsort[50];
    float maxx=1;
    cout<<"Enter Knapsack Weight: ";
    float Knapsack,benefit=0;
    cin>>Knapsack;
    cout<<"how many object? ";
    cin>>n;
    float a;
    for(i=0;i<n;i++){
        cout<<"object "<<i<<" enter profit and weight: ";
        cin>>profit[i]>>weight[i];
        a=profit[i]/weight[i];
        pbyw[i]=a;
        taken[i]=0;
        /*if(maxx<pbyw[i]){
            Max* nptr=new Max;
            nptr->data=i;
            nptr->next=NULL;
            if(Head==NULL){
                Head=nptr;
            }
            else{
                nptr->next=Head;
                Head=nptr;
            }
            maxx=pbyw[i];
        }*/
    }
    int ind;
    for(j=0;j<n && Knapsack!=0;j++){
    maxx=1;
    for(i=0;i<n;i++){
        if(pbyw[i]>maxx && taken[i]==0){
            maxx=pbyw[i];
            ind=i;
        }
    }
    if(weight[ind]<=Knapsack && taken[ind]==0){
        taken[ind]=1;
        Knapsack-=weight[ind];
        //benefit+=profit[i];

    }
    else if(weight[ind]>Knapsack && taken[ind]==0){
        taken[ind]=-1;
        //Knapsack=0;
        //benefit+=profit[i];

    }
    }
    for(i=0;i<n;i++){
        if(taken[i]!=-1){
        cout<<"taken object "<<i<<" -> "<<taken[i]*weight[i]<<"Kg benefit = "<<taken[i]*profit[i]<<endl;
        benefit+=taken[i]*profit[i];
            }
    }
    cout<<"Total benefit = "<<benefit<<endl;
}
/*
15
7
10 2
5 3
15 5
7 7
6 1
18 4
3 1
*/
