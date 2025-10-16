#include<iostream>
using namespace std;
int main()
{
    int i=10;
    int arr[i]={1,2,3,4,5,6,7,8,9,10};
    int low=0,high=10,pos,n;
    cin>>n;
    while(1){
        pos=low+(((high-low)/(arr[high]-arr[low]))*(n-arr[low]));
        if(arr[pos]==n){
            cout<<arr[pos]<<" found "<<pos+1<<endl;
            goto loop;
        }
        else if(n>arr[pos]){
            low=pos+1;
        }
        else if(n<arr[pos]){
            high=pos-1;
        }
        if(pos>=i || pos<0){
                cout<<"not found";
                goto loop;
            }
        }
    cout<<"not found"<<endl;
        loop:
            cin>>n;
        return 0;
}
