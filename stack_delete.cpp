#include<iostream>
#include<queue>
using namespace std;
int size;
int *arr=new int[size];

int top =-1;


void push(int a){
    if(top<size){
            top++;
        arr[top]=a;
    }else{
        cout<<"stack is full"<<endl;
    }
}
void pop(){
        if(top==-1){
            cout<<"nothing"<<endl;
        }
        else{
            top-=1;
        }
}
void print(){
if(top == -1){
    cout<<"stack is empty"<<endl;;
}else{
    for(int i=0;i<=top;i++){
        cout<<arr[i]<<endl;
    }
}
}
void resize(){

}
int main(){
    size=5;
    print();
    push(5);
    push(5);
    push(5);
    push(5);
    push(4);push(4);
    print();
    pop();
    print();
    cout<<top<<endl;

return 0;


}
