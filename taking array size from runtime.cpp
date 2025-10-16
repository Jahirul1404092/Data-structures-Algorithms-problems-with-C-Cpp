#include<iostream>
using namespace std;
int *arr;
int size;
void arrrr(){
    cout<<size;
        for(int i=0;i<size;i++){
            cin>>arr[i];
        }
        for(int i=0;i<size;i++){
            cout<<arr[i];
        }

}

int main()
{
int T;
cin>>T;
while(T--){
    cin>>size;
    arr=new int [size];
    arrrr();}
}
