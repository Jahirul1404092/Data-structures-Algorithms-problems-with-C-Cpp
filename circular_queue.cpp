#include<iostream>
using namespace std;
const int size=6;
int arr[size];
int front=0;
int rear=0;
int next_rear;
void enque(int value){
    next_rear=(rear+1)%size;
    if(next_rear==front){
        cout<<"q is full"<<endl;
    }
    else{
        arr[rear]=value;
        //cout<<rear<<"uttty";
        rear=next_rear;
    }
}
void dequeue(){
    if(front==rear){
        cout<<"queue is empty"<<endl;
    }
    else{
        front=(front+1)%size;
    }
}
void print(){
    if(front>=rear){
        cout<<"queue is empty"<<endl;
    }
    else{
        int i=front;
        while(i<rear){
            cout<<arr[i]<<" ";
            i++;
        }
        cout<<endl;
    }
}
void qempty(){
    rear=front;
}
int qsize(){
        int n=0;
    if(front!=rear){
        int i=front;
        while(i<rear){
            i++;
            n++;
        }
    }
    return n;
}
int main(){
    enque(89);
    print();
    enque(86);
    print();
    enque(79);
    print();
    enque(45);
    print();
    enque(67);
    print();
    dequeue();
    print();
    cout<<qsize()<<endl;
    qempty();
    dequeue();
    print();
    cout<<qsize()<<endl;
    dequeue();
    print();
    dequeue();
    print();



}
