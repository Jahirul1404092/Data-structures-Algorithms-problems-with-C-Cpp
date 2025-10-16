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
struct node4{
    int data;
    node4* next=NULL;
};
node1* Head1=NULL;
node2* Head2=NULL;
node3* Head3=NULL;
node4* Head4=NULL;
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
void addlast4(int value){
    node4* nptr=new node4;
    nptr->data=value;
    nptr->next=NULL;

    if(Head4==NULL){
        Head4=nptr;
    }
    else{
        node4* tptr=Head4;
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
    cout<<"union--> ";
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
void print4(){
    cout<<"intersect -->";
        node4* tptr=Head4;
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
void Union(){
    node1* tptr1=Head1;
    node2* tptr2=Head2;
    int c=0;
    if(tptr1==NULL && tptr2!=NULL && c==0){
        //node3 = node2;
        while(tptr2!=NULL){
            addlast3(tptr2->data);
            tptr2=tptr2->next;
        }
        c=2;

    }
    else if(tptr1!=NULL && c==0){
        //node3 = node1;
        while(tptr1!=NULL){
            addlast3(tptr1->data);
            tptr1=tptr1->next;
        }
        c=1;
    }
    if(c==1 && c!=0){
        while(tptr2!=NULL){
                int Find=0;
                while(tptr1!=NULL){
                    if(tptr2->data==tptr1->data){
                        Find=1;
                        break;
                    }
                tptr1=tptr1->next;
            }
            tptr1=Head1;
            if(Find==0){
                addlast3(tptr2->data);
            }
            tptr2=tptr2->next;
        }
    }
    else if(c=2 && c!=0){
            while(tptr1!=NULL){
                int Find=0;
                while(tptr2!=NULL){
                    if(tptr1->data==tptr2->data){
                        Find=1;
                        break;
                    }
                tptr2=tptr2->next;
            }
            tptr2=Head2;
            if(Find==0){
                addlast3(tptr1->data);
            }
            tptr1=tptr1->next;
        }

    }

}
void Intersect(){
    node1* tptr1=Head1;
    node2* tptr2=Head2;
    if(tptr1!=NULL && tptr2!=NULL){
        while(tptr1!=NULL){
                int Find=0;
                while(tptr2!=NULL){
                    if(tptr1->data==tptr2->data){
                        Find=1;
                        break;
                    }
                tptr2=tptr2->next;
            }
            tptr2=Head2;
            if(Find==1){
                addlast4(tptr1->data);
            }
            tptr1=tptr1->next;
        }

    }

}

int main()
{
    addlast1(1);
    addlast1(2);
    addlast1(3);
    addlast1(4);
    addlast1(5);
    addlast1(6);
    print1();
    addlast2(5);
    addlast2(6);
    addlast2(7);
    addlast2(8);
    addlast2(9);
    print2();
    Union();
    Intersect();
    print3();
    print4();
}


