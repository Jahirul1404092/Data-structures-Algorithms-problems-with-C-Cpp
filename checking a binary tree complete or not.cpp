#include<iostream>
using namespace std;
struct Node
{
    int data;
    Node*left=NULL;
    Node*right=NULL;
};
Node* Root=NULL;

void add(int value){
    Node *nptr=new Node;
    nptr->data=value;
    nptr->left=NULL;
    nptr->right=NULL;
    if(Root==NULL){
        Root=nptr;
    }
    else{
        Node* tptr=new Node;
        tptr=Root;
        while(1){
            if(value<tptr->data){
                    ///-left
                if(tptr->left==NULL){
                    tptr->left=nptr;
                    break;
                }
                else{
                    tptr=tptr->left;
                }
            }
            else{
                if(tptr->right==NULL){
                    tptr->right=nptr;
                    break;
                }
                else{
                    tptr=tptr->right;
                }
            }
        }
    }
}
void Search(int value){
    Node*tptr=Root;
    while(1){
        if(tptr==NULL || tptr->data==value){
            break;
        }
        else{
            if(value<tptr->data){
                tptr=tptr->left;
            }
            else{
                tptr=tptr->right;
            }
        }

    }
    if(tptr==NULL ){
            cout<<value<<" not found"<<endl;
        }
        else{
            cout<<value<<" found"<<endl;
        }
}
//////////////////////////////////////////////////Delete thikmoto kaj korche na
void Delete(int value){
        Node *tptr=Root;
        if(tptr==NULL){
            cout<<"Empty Tree"<<endl;
        }
        else{
            if(tptr->data==value){
                        Node*ntptr=tptr;
                        ntptr=ntptr->right;
                        if(ntptr->right==NULL){
                            tptr->data=ntptr->data;
                            ntptr=NULL;
                        }
                        else{
                            while(ntptr->left!=NULL){
                                ntptr=ntptr->left;
                            }
                            tptr->data=ntptr->data;
                            ntptr=NULL;
                        }
                }

            else{
            while(1){
                        if(value<tptr->data){
                            tptr=tptr->left;
                            if(tptr->data==value){
                                Node* ntptr=tptr;
                            while(ntptr->right!=NULL){
                                ntptr=ntptr->right;
                            }
                            tptr->data=ntptr->data;
                            ntptr=NULL;
                            break;
                            }
                        }
                        else{
                            tptr=tptr->right;
                            if(tptr->data==value){
                                Node*ntptr=tptr;
                            while(ntptr->left!=NULL){
                                ntptr=ntptr->left;
                            }
                            tptr->data=ntptr->data;
                            ntptr=NULL;
                            break;
                            }
                        }

            }
            }
        }
}
int maxdepth(struct Node* dnode){
    if(dnode==NULL){
        return 0;
    }
    else{
        int lDepth=maxdepth(dnode->left);
        int rDepth=maxdepth(dnode->right);
        if(lDepth>rDepth){
            return (lDepth+1);
        }
        else{
            return (rDepth+1);
        }
    }
}
Node* lca(Node* root, int n1, int n2){
    if(root==NULL){return NULL;}
    if(root->data==n1 || root->data==n2){return root;}
    Node* Left=lca(root->left,n1,n2);
    Node* Right=lca(root->right,n1,n2);
    if(Left!=NULL && Right!=NULL){return root;}
    if(Left==NULL && Right==NULL){return NULL;}
    return Left!=NULL? Left:Right;
}
/*bool ceqcomp(Node* node){

    //if(node==NULL){return true;}
    if(node!=NULL){
        if(node->left==NULL && node->right!=NULL){
            return false;
        }

        ceqcomp(node->left);
        ceqcomp(node->right);

    }
   // return true;
}*/
unsigned int node_count(Node* root){
    if(root==NULL){return 0;}
    return (1+node_count(root->left)+node_count(root->right));
}
bool ceqcomp(Node* root, unsigned int indx,unsigned int cnode){

    if(root==NULL){return true;}
    if(indx>=cnode){return false;}
    return (ceqcomp(root->left,2*indx+1,cnode)
            && ceqcomp(root->right,2*indx+2,cnode));
}

void print(Node* node){
    if(node!=NULL){
        print(node->left);
        cout<<node->data<<" ";
        print(node->right);
    }
    cout<<"d";
}

int main(){
    add(50);
    add(15);
    add(75);
    add(81);
    add(77);
    add(30);
    add(64);
    add(99);
    add(18);
    add(50);
    /*add(1);
    add(3);
    add(2);
    add(4);
    add(5);*/
    print(Root);
    cout<<endl;
   // Search(77);
   // Search(7789);
    //Delete(15);
    print(Root);
    cout<<endl;
    cout<<"Depth is: "<<maxdepth(Root);

    Node* Lca=lca(Root,77,99);
    cout<<endl;
    cout<<"LCA is: "<<Lca->data;

    cout<<endl;
    unsigned int Node_count=node_count(Root);
    unsigned int indx=0;
    bool com=ceqcomp(Root,indx,Node_count);
    if(com){cout<<"TREE is complete"<<endl;}
    if(!com){cout<<"TREE is not complete"<<endl;}
}


