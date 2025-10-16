#include<iostream>
using namespace std;
const int size=5;
int front=0,rear=0;
int arr[size];
void enque(int value){
    if(rear==size){
        cout<<"queue is full"<<endl;
    }
    else{
        arr[rear]=value;
        rear++;
    }
}
void deque(){
    if(front==rear){
        cout<<"queue is empty"<<endl;

    }
    else{
        int i=front;
        while(i+1<rear){
            arr[i]=arr[i+1];
            i++;
        }
        rear--;
    }
}
int qsize(){
    return rear;
}
void qempty(){
    rear=front;
}
void print(){
    if(front==rear){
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
int main(){
    enque(1);
    print();
    enque(2);
    print();
    enque(3);
    print();
    enque(4);
    print();
    enque(5);
    print();
    cout<<qsize()<<endl;
    qempty();
    enque(5);
    print();
    deque();
    print();
    deque();
    print();
    deque();
    print();
    deque();
    print();
    deque();
    print();

}
