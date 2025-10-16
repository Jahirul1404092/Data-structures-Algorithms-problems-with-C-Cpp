#include<iostream>
using namespace std;
int size;
int *arr=new int[size];
int top=-1;
void resize(){
    int i;
    int *newarr=new int[size*2];
    for(i=0;i<=top;i++){
        newarr[i]=arr[i];
    }
    size*=2;
    delete[] arr;
    arr=newarr;
}
void push(int value){
    if(top>=size){
        cout<<"stack is full and resizing..."<<endl;
        resize();
        cout<<"After resize size is "<<size<<endl;
    }
    else{
        top++;
        arr[top]=value;
    }
}
void pop(){
    if(top<0){
        cout<<"stack is empty"<<endl;
    }
    else{
        top--;
    }

}
void print(){
    if(top<0){
        cout<<"stack is empty"<<endl;
    }
    else{
        for(int i=0;i<=top;i++){
            cout<<arr[i]<<" ";
        }
    }
    cout<<endl;
}
void stempty(){
    top=-1;
}
int stsize(){
    if(top<0){
        return 0;
    }
    else{

    return top+1;
    }
}
int main(){
    cout<<"Enter Stack Size"<<endl;
    cin>>size;
    size-=1;
    //arr=new int[size];


    push(34);
    print();
    push(30);
    print();push(4);
    print();push(3);
    print();push(35);
    print();push(34);
    print();push(4);
    print();push(3);
    print();push(35);
    print();push(34);
    print();push(4);
    print();push(3);
    print();push(35);
    print();push(34);
    cout<<stsize()<<endl;pop();
    print();
    pop();
    print();
    cout<<stsize()<<endl;pop();
    stempty();
    print();pop();
    print();pop();
    print();pop();
    print();
}

