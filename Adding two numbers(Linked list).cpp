#include<iostream>
using namespace std;
struct node1{
    int data;
    node1* next=NULL;
};
struct node2{
    int data;
    node2* next=NULL;
};
struct node3{
    int data;
    node3* next=NULL;
};
node1* Head1=NULL;
node2* Head2=NULL;
node3* Head3=NULL;
void addlast1(int value){
    node1* nptr=new node1;
    nptr->data=value;
    nptr->next=NULL;

    if(Head1==NULL){
        Head1=nptr;
    }
    else{
        node1* tptr=Head1;
        while(tptr->next!=NULL){
            tptr=tptr->next;
        }
        tptr->next=nptr;
        tptr=nptr;

    }
}
void addlast2(int value){
    node2* nptr=new node2;
    nptr->data=value;
    nptr->next=NULL;

    if(Head2==NULL){
        Head2=nptr;
    }
    else{
        node2* tptr=Head2;
        while(tptr->next!=NULL){
            tptr=tptr->next;
        }
        tptr->next=nptr;
        tptr=nptr;

    }
}
void addlast3(int value){
    node3* nptr=new node3;
    nptr->data=value;
    nptr->next=NULL;

    if(Head3==NULL){
        Head3=nptr;
    }
    else{
        node3* tptr=Head3;
        while(tptr->next!=NULL){
            tptr=tptr->next;
        }
        tptr->next=nptr;
        tptr=nptr;

    }
}
void addfirst1(int value){
    node1* nptr=new node1;
    nptr->data=value;
    nptr->next=NULL;
    if(Head1==NULL){
        Head1=nptr;
    }
    else{
        //node1* tptr=Head;
        nptr->next=Head1;
        Head1=nptr;
    }
}

void print1(){
    cout<<"List 1 --> ";
        node1* tptr=Head1;
    if(tptr==NULL){
        cout<<"list is empty"<<endl;
    }
    else{
        while(tptr!=NULL){
            cout<<tptr->data<<" ";
            tptr=tptr->next;
        }
        cout<<endl;
    }
}
void print2(){
    cout<<"List 2 --> ";
        node2* tptr=Head2;
    if(tptr==NULL){
        cout<<"list is empty"<<endl;
    }
    else{
        while(tptr!=NULL){
            cout<<tptr->data<<" ";
            tptr=tptr->next;
        }
        cout<<endl;
    }
}
void print3(){
    cout<<"List 3 --> ";
        node3* tptr=Head3;
    if(tptr==NULL){
        cout<<"list is empty"<<endl;
    }
    else{
        while(tptr!=NULL){
            cout<<tptr->data<<" ";
            tptr=tptr->next;
        }
        cout<<endl;
    }
}
void add12(){
    node1* tptr1=Head1;
    node2* tptr2=Head2;
    if(tptr1==NULL && tptr2!=NULL){
        //node3 = node2;
        while(tptr2!=NULL){
            addlast3(tptr2->data);
            tptr2=tptr2->next;
        }
    }
    else if(tptr1!=NULL && tptr2==NULL){
        //node3 = node1;
        while(tptr1!=NULL){
            addlast3(tptr1->data);
            tptr1=tptr1->next;
        }
    }
    else{
            int quotient=0;
        while(tptr1!=NULL || tptr2!=NULL){
                if(tptr1==NULL && tptr2!=NULL){
                    tptr1->data=0;
                }
                else if(tptr1!=NULL &&tptr2==NULL){
                    tptr2->data=0;
                }
            int sum=tptr1->data+tptr2->data+quotient;
            int rem=sum%10;
            addlast3(rem);
            quotient=sum/10;
            tptr1=tptr1->next;
            tptr2=tptr2->next;
        }
        if(quotient!=0){addlast3(quotient);quotient=0;}
        cout<<endl;
    }
}

int main()
{
    cout<<"addlast1(7)"<<endl;
    addlast1(7);
    //print();
    addlast1(6);
    //print();
    addlast1(8);
    //print();
    addlast1(4);
    addlast1(5);
    addlast1(8);
    addlast1(9);
    //print();
    print1();
    addlast2(7);
    //print();
    addlast2(6);
    //print();
    addlast2(8);
    //print();
    addlast2(4);
    addlast2(5);
    addlast2(8);
    addlast2(9);
    //print();
    print2();
    add12();
    print3();
}


