#include<iostream>
using namespace std;
struct Class{
    int roll;
    float marks;

  };
int main(){
    struct Class student[20];
    for(int i=0;i<20;i++){
        student[i].roll=i;
    }
    for(int i=0;i<20;i++){
        cout<<student[i].roll<<endl;
    }
}
