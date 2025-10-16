#include<iostream>
using namespace std;
int count;
const int size=10;
int arr[size];
void heapsort();
void adjust_from_top(int start_index,int end_index){
    int item=arr[1];
    int i=start_index*2;
    while(i<=count){
        if(i+1<=count && arr[i+1]>arr[i]){
            i=i+1;
        }
        else if(item>arr[i]){
            break;
        }
        else{
            arr[i/2]=arr[i];
            i=i*2;
        }
    }
    arr[i/2]=item;
}
void adjust_from_bottom(int start_index,int end_index){
    int i=start_index;
    int item=arr[start_index];
    while(i>1){
        if(arr[i]>arr[i/2]){
            arr[i]=arr[i/2];
            i=i/2;
        }
       // else if(item<=arr[i/2]){
       //     break;
       // }
        else{
            break;
        }
    }
    arr[i]=item;
}
void insert(int value){
    if(count<size){
        count++;
        arr[count]=value;
      //  cout<<arr[count]<<count<<" ";
        adjust_from_bottom(count,1);
       // heapsort();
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
        cout<<"stack is empty"<<endl;
    }
}
void heapsort(){
    int i=count;
    while(arr[i]>arr[i/2]){
    int t=arr[1];
    arr[1]=arr[i];
    arr[i]=t;
    i--;
    adjust_from_top(i,1);

    }
}
void print(){
    int i;
    for(i=1;i<=count;i++){
        cout<<arr[i]<<" ";
    }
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
