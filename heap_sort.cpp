#include<iostream>
using namespace std;
void display(int *arr,int n){
    int i=0;
        while(i<n){
        cout<<arr[i]<<" ";
        i++;}
}
void heapify(int *arr, int n){
    int i,par,l,r,node;
    for(i=1;i<=n;i++){
        node=i;
        par=(int)node/2;
        while(par>1){
            if(arr[par]<arr[node]){
                swap(arr[par],arr[node]);
            }
            node=par;
            par=(int)node/2;
        }
    }
}
void heapsort(int *arr,int n){
    int i;
    for(i=n;i>=1;i--){
        heapify(arr,i);
        swap(arr[1],arr[i]);
    }
}
int man(){
    int n;
    cout<<"Enter the number of elements: ";
    cin>>n;
    int arr[n+1];
    cout<< "Enter elements: "<<endl;
    for(int i=1;i<=n;i++){
        cin>>arr[i];
    }
    cout<<"array before sorting"<<endl;
    display(arr,n);
    heapsort(arr,n);
    cout<<"array after sorting"<<endl;
    display(arr,n);

}
