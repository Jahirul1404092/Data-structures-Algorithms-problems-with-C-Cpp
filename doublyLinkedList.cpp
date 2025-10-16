#include<iostream>
using namespace std;
struct node{
    int data;
    node* prev;
    node* next;
};
node* Head=NULL;
void addlast(int value){
    node* nptr=new node;
    nptr->data=value;
    nptr->next=NULL;
    nptr->prev=NULL;

    if(Head==NULL){
        Head=nptr;
    }
    else{
        node *tptr=Head;
        while(tptr->next!=NULL){
            tptr=tptr->next;
        }
        tptr->next=nptr;
        nptr->prev=tptr;
    }
}
void addfirst(int value){
    node* nptr=new node;
    nptr->data=value;
    nptr->next=NULL;
    nptr->prev=NULL;
    if(Head==NULL){
        Head=nptr;
    }
    else{
        //node* tptr=Head;
        nptr->next=Head;
        Head->prev=nptr;
        Head=nptr;
    }
}
void removelast(){
    if(Head==NULL){
        cout<<"list is empty"<<endl;
    }
    else{
        node* tptr=Head;
        while(tptr->next->next!=NULL){
            tptr=tptr->next;
        }
        tptr->next=NULL;
    }
}
void removefirst(){
    if(Head==NULL){
        cout<<"list is empty"<<endl;
    }
    else{
        Head=Head->next;
        Head->prev=NULL;
    }
}
void remove_val(int value){
    if(Head==NULL){
        cout<<"list is empty"<<endl;
    }
  /*  else{
        if(Head->data==value){
            Head=Head->next;
            Head->prev=NULL;
        }*/
        else{
        node* tptr=Head;
        node* nxttptr=tptr->next;
        int f=0;
        while(nxttptr!=NULL){
            if(nxttptr->data==value){
                tptr->next=nxttptr->next;
                if(nxttptr->next!=NULL){
                nxttptr->next->prev=tptr;}
                nxttptr=tptr->next;
                f=1;
            }
            else{
                nxttptr=nxttptr->next;
                tptr=tptr->next;
            }
        }
        if(f==0){
            cout<<value<<" is not found"<<endl;
        }

     //   }
    }
}
int listsize(){
    int len=0;
    if(Head==NULL){
        len=0;
    }
    else{
        node* tptr=Head;
        while(tptr!=NULL){
            tptr=tptr->next;
            len++;
        }
    }
    return len;
}
void emptylist(){
    Head=NULL;
}
void add_val_at(int value, int pos){
    int len=0;
    if(Head==NULL){
        len=0;
    }
    else{
        node* tptr=Head;
        while(tptr!=NULL){
            tptr=tptr->next;
            len++;
        }
    }
    //cout<<"length is "<<len<<endl;
    if (pos>len+1 || pos<1){
        cout<<"adding at "<<pos<<" is not possible"<<endl;
    }
    else{
        node* nptr=new node;
        nptr->data=value;
        nptr->next=NULL;
        nptr->prev=NULL;

        if(pos==1){
            nptr->next=Head;
            Head->prev=nptr;
        }
        else{
            node* tptr=Head;
            int i=1;            while(tptr!=NULL){
                    if(i==pos-1){
                        nptr->next=tptr->next;
                        tptr->next->prev=nptr;
                        nptr->prev=tptr;
                        break;
                    }
                    tptr=tptr->next;
                i++;
            }

        }
    }
}
void remove_val_at(int pos){
    int len=0;
    if(Head==NULL){
        len=0;
    }
    else{
        node* tptr=Head;
        while(tptr!=NULL){
            tptr=tptr->next;
            len++;
        }
    }
    if (pos>len || pos<1){
        cout<<"Removing at "<<pos<<" is not possible"<<endl;
    }
    else{
        if(pos==1){
            Head=Head->next;
            Head->prev=NULL;
        }
        else{
            node* tptr=Head;
            int i=1;            while(tptr->next!=NULL){
                    if(i==pos-1){
                        tptr->next=tptr->next->next;
                        tptr->next->next->prev=tptr;
                        break;
                    }
                    tptr=tptr->next;
                i++;
            }

        }
    }
}
void reverse_link_list(){
    node* tptr=Head;
        int len=0;
    if(tptr==NULL){
        cout<<"list is empty"<<endl;
        len=0;
    }
    else{
        tptr=Head;
        while(tptr!=NULL){
            tptr=tptr->next;
            len++;
        }
    }
    if(Head==NULL){
        cout<<"list is empty"<<endl;
    }
    else{
            node* ptr=Head;
            node* tptr=Head;

            int k=1;
        for(int i=0;i<(len/2);i++){
            tptr=ptr;
            for(int j=0;j<len-k;){
                tptr=tptr->next;
                j++;
            }
                k=k+2;
            int t;
            t=ptr->data;
            ptr->data=tptr->data;
            tptr->data=t;
            ptr=ptr->next;
        }
    }
}
void print(){
    if(Head==NULL){
        cout<<"List is Empty"<<endl;
    }
    else{
        node* tptr=Head;
        while(tptr!=NULL){
            cout<<tptr->data<<" ";
            tptr=tptr->next;
        }
        cout<<endl;
    }
}

int main(){
    cout<<"addlast(7)"<<endl;
    addlast(7);
    print();
    addlast(6);
    print();
    addlast(8);
    print();
    addlast(4);
    addlast(4);
    addlast(4);
    addlast(4);
    print();
    cout<<"addfirst(4)"<<endl;
    addfirst(4);
    print();
    cout<<"removelast()"<<endl;
    removelast();
    print();
    cout<<"removefirst()"<<endl;
    removefirst();
    print();
    cout<<"remove_val(4)"<<endl;
    remove_val(4);
    print();
    cout<<"add_val_at(5,1)"<<endl;
    add_val_at(5,1);
    print();
    add_val_at(9,5);
    print();
    cout<<"remove_val_at(5)"<<endl;
    remove_val_at(5);
    print();
 //   cout<<"reverse"<<endl;
//    reverse_list();
    cout<<"reverse link"<<endl;
    reverse_link_list();
    print();
}
