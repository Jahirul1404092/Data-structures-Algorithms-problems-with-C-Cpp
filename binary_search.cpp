#include<iostream>
using namespace std;
int main(){
    int i=10;
        int arr[i]={1,2,3,4,5,6,7,8,9,10};
        int low=0,high=10,mid,n;
        cin>>n;
        while(1){
            mid=(low+high)/2;
            if(arr[mid]==n){
                cout<<arr[mid]<<" found "<<mid+1<<endl;
                goto loop;
            }
            else if(n>arr[mid]){
                low=mid+1;
            }
            else{
                high=mid-1;
            }
            if(mid>=i || mid<0){
                cout<<"not found";
                goto loop;
            }
        }
        cout<<"not found"<<endl;
        loop:
            cin>>n;
        return 0;
}
