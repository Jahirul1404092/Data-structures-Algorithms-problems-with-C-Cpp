#include<iostream>  ///priority queue
using namespace std;
const int size=20;
int arr[size];
int count;
void adjust_from_top(int start, int end){
    int item=arr[1];
    int i=start;
    i=i*2;
    while(i+1<=end){
        if(i+1<=end && arr[i+1]>arr[i]){
            i=i+1;
        }
        else if(item>arr[i]){
            break;
        }
        else{
            arr[i/2]=arr[i];
            i*=2;
        }
    }
    arr[i/2]=item;

}
void adjust_from_bottom(int start, int end){
    int item=arr[count];
    int i=count;
    while(i/2>=1){
        if(arr[i/2]<item){
            arr[i]=arr[i/2];
            i=i/2;
        }
        else{break;}

    arr[i]=item;
    }
}
void insert(int value){
    if(count<size-1){
            count++;
        arr[count]=value;
        adjust_from_bottom(count-1,1);

    }
    else{
        cout<<"heap is full"<<endl;
    }
}
void remove(){
    if(count>0){
        arr[1]=arr[count];
        count--;
        adjust_from_top(1,count);
    }
    else{
        cout<<"Heap is empty"<<endl;
    }
}
void print(){
    int i=1;
    for(;i<=count;i++)
    {
        cout<<arr[i]<<" ";
    }
}
void heapsort(){
    for(int i=count;i>1;i--){

        int t=arr[1];
        arr[1]=arr[i];
        arr[i]=t;
        adjust_from_top(1,i);}

}
int main(){
    insert(23);
    print();
    cout<<endl;
    insert(20);
    print();
    cout<<endl;
    insert(256);
    print();
    cout<<endl;
    insert(250);
    print();
    cout<<endl;
    insert(250);
    print();
    cout<<endl;
    insert(290);
    print();
    cout<<endl;
    insert(260);
    print();
    cout<<endl;
    insert(240);
    print();
    cout<<endl;
    insert(280);
    print();
    cout<<endl;
    insert(230);
    print();
    cout<<endl;
    insert(20);
    print();
    cout<<endl;
    cout<<"count = "<<count<<endl;
    remove();
    print();
    cout<<endl;
    heapsort();
    print();
    cout<<endl;
}
